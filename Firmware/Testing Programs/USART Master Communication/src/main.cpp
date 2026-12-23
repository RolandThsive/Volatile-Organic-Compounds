/*
  USART Master Communication for the VOC Meter
  ------------------------------------------------
  Runs on a second ESP32 (here a Waveshare ESP32-S3-Zero), not on the meter, and does two things:

  1. It plays the hub: asks the meter for its values and tells it when to move.
  2. It is a window to the meter: whatever you type in the serial monitor goes to the meter, and
     its answers come back. That is how a finished meter is set up: type c and press Enter.
     Type # to play the hub again.

  Wiring, S3-Zero to the 5-pin connector of the meter:
    GPIO 5  ->  RX   (D7 of the meter)
    GPIO 4  <-  TX   (D6 of the meter)
    GPIO 6  ->  GPIO (D10 of the meter. HIGH = commands of a hub, LOW = text commands)
    5V      ->  V++
    GND     --  GND

  ask() and tell() work for all meters of the AQI Board:
    ask('h', values, 1)   Hygrometer:  humidity
    ask('t', values, 2)   Thermometer: temperature and dew point
    ask('v', values, 2)   VOC Meter:   VOC index and NOx index
*/

#include <Arduino.h>

#define HUB_RX_PIN  4
#define HUB_TX_PIN  5
#define MODE_PIN    6
#define BAUD_RATE   115200

// Sends a command without an answer, for example "g" or "p 120 3\n"
void tell(const char *command) {
    Serial1.print(command);
}

// Sends one letter and waits for the answer. Every number arrives as five bytes:
// 0xAA, then the value x 10000 as a 32 bit integer, highest byte first.
// Returns false if the meter does not answer within half a second.
bool ask(char letter, float *values, uint8_t count) {
    while (Serial1.available() > 0) Serial1.read();     // forget old bytes
    Serial1.write(letter);

    uint32_t started = millis();
    uint8_t received = 0;       // numbers
    int8_t  byteNumber = -1;    // -1 = waiting for 0xAA
    uint32_t raw = 0;

    while (millis() - started < 500) {
        if (Serial1.available() == 0) continue;
        uint8_t b = Serial1.read();

        if (byteNumber < 0) {
            if (b == 0xAA) {
                byteNumber = 0;
                raw = 0;
            }
            continue;
        }
        raw = (raw << 8) | b;
        if (++byteNumber == 4) {
            values[received++] = (int32_t)raw / 10000.0f;
            if (received == count) return true;
            byteNumber = -1;
        }
    }
    return false;
}

const char *stateText(int state) {
    switch (state) {
        case 0:  return "all good";
        case 1:  return "the ticks move";
        case 2:  return "warming up";
        case 3:  return "not set up yet";
        case 4:  return "a sensor does not answer";
        case 5:  return "a tick can not move";
        default: return "unknown";
    }
}

// Passes everything on in both directions, until # is typed
void window() {
    digitalWrite(MODE_PIN, LOW);            // the meter listens to text commands now
    delay(20);
    Serial.println("\n--- Window to the meter. # = play the hub again ---");

    while (true) {
        while (Serial1.available() > 0) Serial.write(Serial1.read());
        if (Serial.available() > 0) {
            char c = Serial.read();
            if (c == '#') break;
            Serial1.write(c);
        }
        delay(1);
    }

    digitalWrite(MODE_PIN, HIGH);           // back to the commands of a hub
    delay(20);
    Serial.println("\n--- Playing the hub ---");
}

// Waits, but opens the window as soon as something is typed
void pause(uint32_t ms) {
    uint32_t started = millis();
    while (millis() - started < ms) {
        if (Serial.available() > 0) window();
        delay(1);
    }
}

void setup() {
    pinMode(MODE_PIN, OUTPUT);
    digitalWrite(MODE_PIN, HIGH);

    Serial.begin(115200);
    Serial1.begin(BAUD_RATE, SERIAL_8N1, HUB_RX_PIN, HUB_TX_PIN);
    delay(2000);
    Serial.println("\n--- Hub test for the VOC Meter. Type anything to talk to the meter yourself ---");
}

void loop() {
    float state, index[2];

    if (!ask('q', &state, 1)) {
        Serial.println("The meter does not answer. Check RX, TX and the GPIO pin.");
        pause(3000);
        return;
    }
    Serial.printf("The meter says: %s\n", stateText((int)state));
    if (state == 3) Serial.println("Type c and press Enter to set it up.");

    if (ask('v', index, 2)) {
        Serial.printf("VOC index %.0f, NOx index %.0f\n", index[0], index[1]);
    }
    if (state == 0) tell("g");              // move the ticks to these values

    // Any other position works too:
    // tell("p 250 100\n");

    pause(30000);                           // the air does not change that fast
}
