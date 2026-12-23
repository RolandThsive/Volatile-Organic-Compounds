/*
  The VOC Meter
  ------------------------------------------------
  Measures VOCs and NOx once per second and shows both on one dial with two ticks.

  With a hub (D10 is HIGH) the ticks move when the hub says so.
  Without one the meter works on its own.

  New meter? Flash this, type c in the serial monitor and press Enter.
*/

#include "main.h"
#include "motor.h"
#include "ticks.h"
#include "airquality.h"
#include "saved_settings.h"
#include "USART_TR.h"
#include "console.h"
#include "commands.h"
#include <math.h>

static uint32_t holdStarted = 0;
static uint32_t holdFor = 0;

void showOnDial(float voc, float nox) {
    if (!saved.ready) return;
    bool triangleShowsVoc = (TRIANGLE_SHOWS_VOC != saved.swapped);
    tickGoTo(TRIANGLE, triangleShowsVoc ? voc : nox);
    tickGoTo(NEEDLE,   triangleShowsVoc ? nox : voc);
}

bool showLatest() {
    if (!airQualityReady()) return false;
    showOnDial(air.voc, air.nox);
    return true;
}

void holdTicks(uint32_t seconds) {
    holdStarted = millis();
    holdFor = seconds * 1000UL;
}

void background() {
    airQualityUpdate();
    delay(1);
}

// No hub: look every few seconds if the ticks still show the right values
static void workOnItsOwn() {
    static uint32_t lastLook = 0;
    static uint32_t lastProblem[2] = { 0, 0 };

    if (millis() - lastLook < UPDATE_EVERY_S * 1000UL) return;
    lastLook = millis();
    if (digitalRead(MODE_PIN) == HIGH) return;                  // the hub decides
    if (millis() - holdStarted < holdFor) return;
    if (!saved.ready || !airQualityReady() || ticksMoving()) return;

    bool triangleShowsVoc = (TRIANGLE_SHOWS_VOC != saved.swapped);
    for (uint8_t tick = 0; tick < 2; tick++) {
        // A tick that can not move gets another chance every ten minutes
        if (tickProblem(tick) != TICK_OK) {
            if (millis() - lastProblem[tick] < 600000UL) continue;
            lastProblem[tick] = millis();
        }

        float value = ((tick == TRIANGLE) == triangleShowsVoc) ? air.voc : air.nox;
        float shown = tickPosition(tick);
        if (isnan(shown) || fabsf(value - shown) >= MIN_CHANGE) tickGoTo(tick, value);
    }
}

void setup() {
    motorInitialize();                      // first of all, so nothing twitches
    console.begin();
    initializeUSART(115200);
    pinMode(MODE_PIN, INPUT_PULLDOWN);

    Wire.begin(SDA_PIN, SCL_PIN);
    Wire.setClock(400000);
    Wire.setTimeOut(50);                    // ms - never hang if something is wrong on the I2C wires

    loadSettings();
    ticksBegin();
    airQualityBegin();
    printHelp();
}

// Nothing in here ever waits. That keeps the measurement at exactly one per
// second and the ticks gliding smoothly, both at the same time.
void loop() {
    airQualityUpdate();     // measure the air once per second
    ticksUpdate();          // move the ticks a tiny bit
    hubUpdate();            // commands from the hub
    consoleUpdate();        // text commands, over USB or the 5-pin connector
    workOnItsOwn();
    delay(1);
}
