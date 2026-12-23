#include "commands.h"
#include "main.h"
#include "USART_TR.h"
#include "console.h"
#include "airquality.h"
#include "ticks.h"
#include "AS5600.h"
#include "saved_settings.h"
#include "setup_assistant.h"
#include <math.h>
#include <esp_system.h>
#include <soc/rtc_cntl_reg.h>

// Reads "<number> <number>", for example "120 3"
static bool readTwoNumbers(const char *text, float &first, float &second) {
    char *end;
    first = strtof(text, &end);
    if (end == text) return false;
    text = end;
    second = strtof(text, &end);
    return end != text;
}

static bool onTheDial(float points) {
    return points >= 0.0f && points <= DIAL_POINTS;
}

// ---------- The hub ----------

static int howAreYou() {
    bool justStarted = millis() < 5000;
    if (!saved.ready) return 3;
    if (!justStarted && (!air.sht40Works || !air.sgp41Works)) return 4;
    if (tickProblem(TRIANGLE) != TICK_OK || tickProblem(NEEDLE) != TICK_OK) return 5;
    if (!airQualityReady()) return 2;
    return ticksMoving() ? 1 : 0;
}

void hubUpdate() {
    static char     numbers[24];
    static uint8_t  length = 0;
    static bool     readingNumbers = false;
    static uint32_t lastByte = 0;

    // The same rule as in the Thermometer: only listen if a hub is connected
    bool hubConnected = (digitalRead(MODE_PIN) == HIGH);

    if (!hubConnected) {                // then the text commands use the connector
        readingNumbers = false;
        return;
    }

    char c;
    while ((c = receiveUSART()) != '\0') {
        lastByte = millis();
        if (readingNumbers) {
            if (c == '\n' || c == '\r') {
                numbers[length] = '\0';
                readingNumbers = false;
                float voc, nox;
                if (readTwoNumbers(numbers, voc, nox) && onTheDial(voc) && onTheDial(nox)) showOnDial(voc, nox);
            } else if (length < sizeof(numbers) - 1) {
                numbers[length++] = c;
            }
        }
        else if (c == 'v') {
            sendFloatData(air.voc);
            sendFloatData(air.nox);
        }
        else if (c == 'g') {
            showLatest();
        }
        else if (c == 'p') {
            readingNumbers = true;
            length = 0;
        }
        else if (c == 'q') {
            sendFloatData(howAreYou());
        }
    }

    // The rest of a 'p' command never came
    if (readingNumbers && millis() - lastByte > 500) readingNumbers = false;
}

// ---------- Text commands ----------

void printHelp() {
    console.println("\n=== The VOC Meter ===");
    console.println("c         set up the meter (once, after building it). c 1 = only the triangle, c 2 = only the needle");
    console.println("v         show the latest VOC index and NOx index");
    console.println("g         move the ticks to the latest values");
    console.println("p 120 3   move the ticks to VOC 120 and NOx 3, for one minute");
    console.println("r         one round: both ticks go to 500 and back to 0. Good for listening");
    console.println("s 8 24    try other speeds: triangle and needle in degrees per second, slower is quieter");
    console.println("s         back to the speeds in settings.h");
    console.println("x         swap what the two ticks show");
    console.println("d         details about the sensors, the encoders and the motors");
    console.println("f         forget everything, like a new meter");
    console.println("u         update: wait for a new program, over USB or the 5-pin connector");
    console.println("?         this list");
    if (!saved.ready) console.println("\nThis meter is not set up yet. Type c and press Enter.");
}

static void printValues() {
    if (!air.sgp41Works) {
        console.println("The gas sensor does not answer.");
    } else if (!airQualityReady()) {
        console.println("The gas sensor is still warming up, this takes about a minute.");
    } else {
        console.printf("VOC index %d, NOx index %d\n", air.voc, air.nox);
    }
}

static const char *problemText(TickProblem problem) {
    switch (problem) {
        case TICK_NO_ENCODER:  return "its encoder does not answer";
        case TICK_STUCK:       return "it is stuck, or its motor is not connected";
        case TICK_WRONG_WAY:   return "it moves the wrong way";
        case TICK_OTHER_MOVES: return "the other tick moves instead";
        default:               return "no problem";
    }
}

static void printDetails() {
    bool triangleShowsVoc = (TRIANGLE_SHOWS_VOC != saved.swapped);
    console.println("\n--- Sensors ---");
    if (air.sht40Works) console.printf("SHT4x: %.1f C, %.0f %% humidity\n", air.tempC, air.humidity);
    else                console.println("SHT4x: does not answer");
    if (air.sgp41Works) console.printf("SGP41: raw VOC %u, raw NOx %u\n", air.rawVoc, air.rawNox);
    else                console.println("SGP41: does not answer");
    printValues();

    console.println("--- Ticks ---");
    for (uint8_t t = 0; t < 2; t++) {
        uint8_t channel = (t == TRIANGLE) ? TRIANGLE_PCA_CHANNEL : NEEDLE_PCA_CHANNEL;
        uint8_t status, gain;
        console.printf("The %s shows %s, %.0f degrees per second\n", tickName(t),
                      (t == TRIANGLE) == triangleShowsVoc ? "VOC" : "NOx", tickSpeed(t));
        if (!readAS5600Magnet(channel, status, gain)) {
            console.println("  encoder: does not answer");
            continue;
        }
        const char *magnet = !(status & 0x20) ? "NO MAGNET FOUND"
                           : (status & 0x10)  ? "magnet too weak, it should be closer"
                           : (status & 0x08)  ? "magnet too strong, it should be further away"
                                              : "magnet good";
        console.printf("  encoder: %u of 4095, %s (gain %u, best is about 64)\n", readAS5600RawAngle(channel), magnet, gain);
        if (saved.ready) {
            console.printf("  points at %.1f, driven by %s, %s\n", tickPosition(t),
                          saved.motorOutput[t] == 0 ? "D0/D1" : "D2/D3", problemText(tickProblem(t)));
        }
    }
    console.printf("--- Hub %s, meter %s ---\n", digitalRead(MODE_PIN) ? "connected" : "not connected",
                  saved.ready ? "set up" : "NOT SET UP, type c");
}

// The ESP32-C3 starts its built-in loader instead of this program. The loader listens on USB and
// on D6 and D7, and those two go to the 5-pin connector. Without power for a moment, the
// meter starts normally again.
static void waitForNewProgram() {
    console.println("Waiting for a new program. To go back to the old one, take the power away for a moment.");
    delay(200);                         // until this text is out
    REG_WRITE(RTC_CNTL_OPTION1_REG, RTC_CNTL_FORCE_DOWNLOAD_BOOT);
    esp_restart();
}

static bool isSetUp() {
    if (!saved.ready) console.println("Not set up yet. Type c and press Enter.");
    return saved.ready;
}

void consoleUpdate() {
    char line[32];
    if (!console.readLine(line, sizeof(line))) return;

    const char *text = line;
    while (*text == ' ') text++;
    char command = tolower(*text);
    const char *rest = (*text == '\0') ? text : text + 1;
    float first, second;

    switch (command) {
    case '\0':
        break;
    case 'c':
        setupAssistant(strchr(rest, '2') == NULL, strchr(rest, '1') == NULL);
        break;
    case 'v':
        printValues();
        break;
    case 'g':
        if (isSetUp() && !showLatest()) printValues();
        break;
    case 'p':
        if (!isSetUp()) break;
        if (readTwoNumbers(rest, first, second) && onTheDial(first) && onTheDial(second)) {
            holdTicks(60);
            showOnDial(first, second);
        } else {
            console.println("Two numbers from 0 to 500, please. For example: p 120 3");
        }
        break;
    case 'r':
        if (!isSetUp()) break;
        console.println("0 ... 500 ... 0");
        showOnDial(0, 0);
        if (ticksWaitUntilThere()) showOnDial(500, 500);
        if (ticksWaitUntilThere()) showOnDial(0, 0);
        console.println(ticksWaitUntilThere() ? "Done." : "Something is wrong, type d.");
        break;
    case 's':
        if (readTwoNumbers(rest, first, second) && first >= 1 && first <= 90 && second >= 1 && second <= 180) {
            saved.speed[TRIANGLE] = first;
            saved.speed[NEEDLE] = second;
        } else if (*rest == '\0') {
            saved.speed[TRIANGLE] = saved.speed[NEEDLE] = 0.0f;
        } else {
            console.println("Two numbers, please. For example: s 8 24");
            break;
        }
        saveSettings();
        console.printf("Triangle %.0f, needle %.0f degrees per second. Type r to listen.\n", tickSpeed(TRIANGLE), tickSpeed(NEEDLE));
        break;
    case 'x':
        saved.swapped = !saved.swapped;
        saveSettings();
        console.println((TRIANGLE_SHOWS_VOC != saved.swapped) ? "Triangle = VOC, needle = NOx" : "Triangle = NOx, needle = VOC");
        if (saved.ready) showLatest();
        break;
    case 'd':
        printDetails();
        break;
    case 'f':
        if (*rest != '\0') { printHelp(); break; }
        ticksWaitUntilThere();
        forgetSettings();
        console.println("Forgotten. Type c to set up the meter.");
        break;
    case 'u':
        if (*rest != '\0') { printHelp(); break; }
        ticksWaitUntilThere();
        waitForNewProgram();
        break;
    default:
        printHelp();
    }
}
