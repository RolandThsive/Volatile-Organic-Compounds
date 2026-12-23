#include "setup_assistant.h"
#include "main.h"
#include "console.h"
#include "ticks.h"
#include "AS5600.h"
#include "saved_settings.h"
#include <math.h>

enum Answer { NUMBER, ENTER, EMPTY_ZONE, STOP };

static const uint32_t GIVE_UP_MS = 10UL * 60UL * 1000UL;    // nobody there for ten minutes

static const char *MOTOR_NAMES[2] = {
    "The motor on the pads U12 (right, next to the XIAO)",
    "The motor on the pads U1 (left)"
};

// Waits for an answer. Meanwhile the air measurement goes on.
static Answer ask(float &number) {
    char line[32];
    uint32_t started = millis();
    console.print("> ");

    while (millis() - started < GIVE_UP_MS) {
        background();
        if (console.interrupted()) return STOP;     // a hub was connected
        if (!console.readLine(line, sizeof(line))) continue;

        const char *text = line;
        while (*text == ' ') text++;
        if (*text == '\0') return ENTER;
        if (*text == 'q' || *text == 'Q') return STOP;
        if (*text == '-') return EMPTY_ZONE;

        char *end;
        number = strtof(text, &end);
        if (end != text && number >= 0.0f && number <= DIAL_POINTS) return NUMBER;
        console.print("Please type a number from 0 to 500 (q = stop).\n> ");
        started = millis();
    }
    return STOP;
}

// "The encoder says 'raw' and the tick points at 'points'": that gives the 0 line
static void setZero(uint8_t tick, uint16_t raw, float points) {
    float zero = raw - saved.dialDir[tick] * points * COUNTS_PER_POINT;
    while (zero < 0.0f) zero += COUNTS_PER_TURN;
    while (zero >= COUNTS_PER_TURN) zero -= COUNTS_PER_TURN;
    saved.zero[tick] = zero;
}

// A full turn is 600 points long (the scale and the empty zone)
static float shorterWayRound(float points) {
    const float fullTurn = COUNTS_PER_TURN / COUNTS_PER_POINT;
    if (points > fullTurn / 2.0f) points -= fullTurn;
    if (points < -fullTurn / 2.0f) points += fullTurn;
    return points;
}

static bool moveAndCheck(uint8_t tick) {
    if (ticksWaitUntilThere()) return true;
    console.printf("The %s did not get there. Is something jammed or loose? Type d for details.\n", tickName(tick));
    return false;
}

static bool encoderIsGone(uint8_t tick) {
    console.printf("The encoder of the %s does not answer any more.\n", tickName(tick));
    return false;
}

static bool setUpTick(uint8_t tick) {
    float points;
    Answer answer;

    while (true) {
        // ---------- Where does it point? ----------
        console.printf("\nWhich number does the %s point at right now? (0 to 500)\n", tickName(tick));
        console.println("If it stands in the empty zone at the bottom, just press Enter.");
        answer = ask(points);
        if (answer == STOP) return false;
        if (answer != NUMBER) {
            console.println("Then it goes a quarter turn further.");
            tickNudge(tick, 90.0f);
            if (!moveAndCheck(tick)) return false;
            continue;
        }
        uint16_t firstRaw = tickRawAngle(tick);
        if (firstRaw == ENCODER_ERROR) return encoderIsGone(tick);
        float firstPoints = points;
        setZero(tick, firstRaw, firstPoints);

        // ---------- Move it by about a quarter turn and compare ----------
        // This also shows if the encoder counts the other way round.
        float check = roundf((points + (points < 250.0f ? 150.0f : -150.0f)) / 50.0f) * 50.0f;
        bool startOver = false;
        while (!startOver) {
            tickGoTo(tick, check);
            if (!moveAndCheck(tick)) return false;
            console.printf("Now it should point exactly at %d. If it does, press Enter.\n", (int)check);
            console.println("If not, type the number it points at (or - if it stands in the empty zone).");
            answer = ask(points);
            if (answer == STOP) return false;
            if (answer == ENTER) return true;

            if (answer == EMPTY_ZONE) {
                saved.dialDir[tick] = -saved.dialDir[tick];
                setZero(tick, firstRaw, firstPoints);
                continue;
            }

            uint16_t raw = tickRawAngle(tick);
            if (raw == ENCODER_ERROR) return encoderIsGone(tick);

            // How far did it turn, once from the encoder and once from the two
            // numbers? Both go round the circle, 500 points and an empty zone
            // as wide as 100 points.
            float turned = shorterWayRound(((float)raw - (float)firstRaw) / COUNTS_PER_POINT);
            float seen = shorterWayRound(points - firstPoints);
            if (fabsf(turned) > 60.0f) {
                if (fabsf(fabsf(turned) - fabsf(seen)) > 30.0f) {
                    console.printf("It moved by %d points, but your two numbers are %d points apart.\n",
                                  (int)roundf(fabsf(turned)), (int)roundf(fabsf(seen)));
                    console.println("One of them must be misread, so let's start over with this tick.");
                    startOver = true;
                    continue;
                }
                saved.dialDir[tick] = ((turned > 0.0f) == (seen > 0.0f)) ? 1 : -1;
            }
            setZero(tick, raw, points);
            firstRaw = raw;
            firstPoints = points;
        }
    }
}

static bool findMotors() {
    Learned found;
    console.println("\nFirst both motors are nudged softly, to see which one turns which tick.");
    if (learnMotors(found)) {
        for (uint8_t output = 0; output < 2; output++) {
            console.printf("%s turns the %s.\n", MOTOR_NAMES[output], tickName(found.turnsTick[output]));
        }
        return true;
    }

    for (uint8_t tick = 0; tick < 2; tick++) {
        if (!found.encoderWorks[tick]) console.printf("The encoder of the %s does not answer.\n", tickName(tick));
    }
    for (uint8_t output = 0; output < 2; output++) {
        if (found.turnsTick[output] < 0) {
            console.printf("%s did not move a tick. Is its connector closed? Is something jammed?\n", MOTOR_NAMES[output]);
        }
    }
    if (found.turnsTick[0] >= 0 && found.turnsTick[0] == found.turnsTick[1]) {
        console.printf("Both motors moved the %s. That can not be right.\n", tickName(found.turnsTick[0]));
    }
    return false;
}

void setupAssistant(bool triangle, bool needle) {
    console.println("\n=== Setting up the VOC Meter ===");
    console.println("Only needed once. q = stop and leave everything as it was.");
    ticksWaitUntilThere();

    bool done = findMotors() &&
                (!triangle || setUpTick(TRIANGLE)) &&
                (!needle || setUpTick(NEEDLE));
    if (!done) {
        loadSettings();
        console.println("\nStopped. Nothing was changed. Type c to try again.");
        return;
    }
    if (triangle) saved.zeroKnown[TRIANGLE] = true;
    if (needle) saved.zeroKnown[NEEDLE] = true;
    saved.ready = saved.zeroKnown[TRIANGLE] && saved.zeroKnown[NEEDLE];
    saveSettings();
    console.println("\nDone. The meter remembers all of this, also without power.");
    if (!saved.ready) console.println("Now the other tick: type c and press Enter.");
}
