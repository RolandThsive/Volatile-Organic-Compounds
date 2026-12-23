#include "ticks.h"
#include "main.h"
#include "motor.h"
#include "AS5600.h"
#include "saved_settings.h"
#include "debug_utils.h"
#include <math.h>

// ---------- Fine tuning of the glide (there should be no need to touch it) ----------
static const uint32_t STEP_US       = 5000;     // 200 small steps per second

// Getting a standing tick to move
static const float    FIRST_POWER   = 8.0f;     // % to begin with, later the meter knows what the tick needs
static const float    MORE_POWER    = 20.0f;    // % per second, until it moves
static const float    IT_MOVES      = 2.5f;     // counts (0.2 degrees)
static const float    TAKE_BACK     = 0.65f;    // a moving tick needs less power than a standing one

// Gliding
static const float    SOFT_START_S  = 0.7f;     // time from the start to full speed, and back
static const float    CREEP         = 0.35f;    // the first and the last bit go at this part of the full speed
static const float    KP            = 60.0f;    // % power for every second the tick is behind its plan
static const float    KI            = 120.0f;   // % power per second for every second the tick is behind
static const float    MAX_BEHIND_S  = 0.08f;    // the plan never runs away from the tick by more than this ...
static const float    MAX_AHEAD_S   = 0.03f;    // ... and never falls back behind it by more than this
static const float    SMOOTHING     = 0.3f;     // evens out the steps of the encoder
static const float    MAX_POWER     = 75.0f;    // %
static const uint32_t STANDS_MS     = 250;      // no movement for this long: it stands again

// Arriving
static const float    ARRIVED       = 1.0f;     // the motor stops this many counts before the target (0.1 degrees)
static const float    CLOSE_ENOUGH  = 4.0f;     // closer than this is not worth a move (0.35 degrees)
static const uint32_t BRAKE_MS      = 200;      // brake this long, then switch the driver off

// Problems
static const uint8_t  MAX_ENCODER_ERRORS = 15;      // in a row
static const float    WRONG_MOVE_COUNTS  = 12.0f;   // about 1 degree
static const uint32_t STUCK_MS           = 1500;    // no movement for this long with full power

// Finding out which motor turns which tick
static const float    LEARN_RAMP    = 12.0f;    // % per second
static const int      LEARN_COUNTS  = 10;       // a tick has moved if its encoder changed by this much

static const uint8_t ENCODER[2] = { TRIANGLE_PCA_CHANNEL, NEEDLE_PCA_CHANNEL };

struct Tick {
    bool     moving;
    bool     waiting;           // has a target, but it is not its turn yet
    bool     everMoved;         // target is a real one
    float    target;            // counts from the 0 line
    bool     goOn;              // stop gently first, then go on to goOnTo
    float    goOnTo;

    float    pos;               // counts from the 0 line
    float    start;
    int8_t   dir;               // +1 = towards 500, -1 = towards 0
    uint16_t lastRaw;
    uint16_t otherRaw;          // where the other tick stood at the start

    bool     gliding;           // false = it still stands and has to get going
    float    stoodAt;           // counts since the start
    float    plan;              // where it should be right now, counts since the start
    float    planSpeed;         // counts per second
    float    smooth;            // where it is, evened out
    float    power;             // %

    // What the motor needed the last times: [0] towards 0, [1] towards 500
    float    startPower[2];
    float    glidePower[2];

    float    furthest;          // to notice when it stands
    uint32_t furthestTime;
    uint8_t  encoderErrors;
    bool     secondTry;
    TickProblem problem;
};

static Tick ticks[2];
static bool learnAgain = false;
static uint32_t lastStop = 0;

// ---------- Small helpers ----------

// From one encoder angle to another on the shorter side of the circle (-2048 to 2048)
static int shortestWay(uint16_t from, uint16_t to) {
    int way = (int)to - (int)from;
    if (way > 2048) way -= 4096;
    if (way < -2048) way += 4096;
    return way;
}

// Counts from the 0 line. The empty zone at the bottom is shared: its left half
// counts as "a bit more than 500" and its right half as "a bit less than 0".
static float countsFromZero(uint8_t tick, uint16_t raw) {
    const float halfGap = (COUNTS_PER_TURN - DIAL_COUNTS) / 2.0f;
    float counts = saved.dialDir[tick] * ((float)raw - saved.zero[tick]);
    while (counts < -halfGap) counts += COUNTS_PER_TURN;
    while (counts >= DIAL_COUNTS + halfGap) counts -= COUNTS_PER_TURN;
    return counts;
}

// One bad reading does not matter, so it tries a few times
uint16_t tickRawAngle(uint8_t tick) {
    uint16_t raw = ENCODER_ERROR;
    for (uint8_t i = 0; i < 5 && raw == ENCODER_ERROR; i++) raw = readAS5600RawAngle(ENCODER[tick]);
    return raw;
}

const char *tickName(uint8_t tick) {
    return tick == TRIANGLE ? "triangle" : "needle";
}

float tickSpeed(uint8_t tick) {
    if (saved.speed[tick] > 0.0f) return saved.speed[tick];
    return tick == TRIANGLE ? TRIANGLE_SPEED : NEEDLE_SPEED;
}

float tickPosition(uint8_t tick) {
    uint16_t raw = tickRawAngle(tick);
    if (raw == ENCODER_ERROR) return NAN;
    return countsFromZero(tick, raw) / COUNTS_PER_POINT;
}

TickProblem tickProblem(uint8_t tick) {
    return ticks[tick].problem;
}

bool ticksMoving() {
    return ticks[0].moving || ticks[0].waiting || ticks[1].moving || ticks[1].waiting;
}

// ---------- One move ----------

static void startMove(uint8_t t) {
    Tick &tick = ticks[t];
    tick.waiting = false;

    uint16_t raw = tickRawAngle(t);
    if (raw == ENCODER_ERROR) {
        tick.problem = TICK_NO_ENCODER;
        return;
    }

    tick.pos = countsFromZero(t, raw);
    if (fabsf(tick.target - tick.pos) <= CLOSE_ENOUGH) return;      // already there

    tick.dir = tick.target > tick.pos ? 1 : -1;
    tick.start = tick.pos;
    tick.lastRaw = raw;
    tick.otherRaw = tickRawAngle(1 - t);
    tick.gliding = false;
    tick.stoodAt = 0.0f;
    tick.power = max(FIRST_POWER, 0.75f * tick.startPower[tick.dir > 0]);
    tick.furthest = 0.0f;
    tick.furthestTime = millis();
    tick.encoderErrors = 0;
    tick.moving = true;
    motorWake();
}

static void endMove(uint8_t t, TickProblem result) {
    Tick &tick = ticks[t];
    motorBrake(saved.motorOutput[t]);
    tick.moving = false;
    lastStop = millis();

    DEBUG_PRINT(tickName(t));
    DEBUG_PRINT(" stopped at ");
    DEBUG_PRINT(tick.pos / COUNTS_PER_POINT);
    DEBUG_PRINT(", problem ");
    DEBUG_PRINTLN((int)result);

    if (result == TICK_OK) {
        tick.secondTry = false;
        if (tick.goOn) {
            tick.goOn = false;
            tick.target = tick.goOnTo;
            tick.waiting = true;
        }
        return;
    }

    // Something is different than it was. Maybe a motor was plugged in the other
    // way round, so look at the wiring again and give it a second try.
    if (result != TICK_NO_ENCODER && !tick.secondTry) {
        if (tick.goOn) tick.target = tick.goOnTo;
        tick.goOn = false;
        tick.secondTry = true;
        tick.waiting = true;
        learnAgain = true;
        return;
    }
    tick.goOn = false;
    tick.secondTry = false;
    tick.problem = result;
}

// Positive power = towards the target
static void drive(uint8_t t, float power) {
    power = constrain(power, 0.0f, MAX_POWER);
    motorDrive(saved.motorOutput[t], power * ticks[t].dir * saved.dialDir[t] * saved.motorDir[t]);
}

static void moveStep(uint8_t t, float dt) {
    Tick &tick = ticks[t];

    // ---------- 1. Where is the tick? ----------
    uint16_t raw = readAS5600RawAngle(ENCODER[t]);
    if (raw == ENCODER_ERROR) {
        // One bad reading does not matter. Many in a row: stop, never drive blind.
        if (++tick.encoderErrors >= MAX_ENCODER_ERRORS) endMove(t, TICK_NO_ENCODER);
        return;
    }
    tick.encoderErrors = 0;
    tick.pos += saved.dialDir[t] * shortestWay(tick.lastRaw, raw);
    tick.lastRaw = raw;

    float done = (tick.pos - tick.start) * tick.dir;
    float left = (tick.target - tick.pos) * tick.dir;

    // ---------- 2. There? ----------
    if (left <= ARRIVED) {
        endMove(t, TICK_OK);
        return;
    }

    float fullSpeed = tickSpeed(t) * COUNTS_PER_DEGREE;             // counts per second
    float &startPower = tick.startPower[tick.dir > 0];
    float &glidePower = tick.glidePower[tick.dir > 0];

    // ---------- 3. It stands: slowly more and more power, until it moves ----------
    if (!tick.gliding) {
        if (done - tick.stoodAt < IT_MOVES) {
            tick.power = min(tick.power + MORE_POWER * dt, MAX_POWER);
        } else {
            // Now it moves, and a moving tick needs less power than a standing
            // one. Take the rest away at once, otherwise it would jump ahead.
            startPower = tick.power;
            tick.power = glidePower > 0.0f ? min(glidePower, tick.power) : TAKE_BACK * tick.power;
            tick.plan = tick.smooth = done;
            tick.planSpeed = CREEP * fullSpeed;
            tick.gliding = true;
        }
        drive(t, tick.power);
    }

    // ---------- 4. It glides: just enough power to follow the plan ----------
    else {
        float speedUp = fullSpeed / SOFT_START_S;                   // per second
        float allowed = sqrtf(2.0f * speedUp * left);               // slow enough to stop in time
        allowed = constrain(allowed, CREEP * fullSpeed, fullSpeed);
        tick.planSpeed = min(tick.planSpeed + speedUp * dt, allowed);
        tick.plan += tick.planSpeed * dt;

        tick.smooth += (done - tick.smooth) * SMOOTHING;
        tick.plan = constrain(tick.plan, tick.smooth - MAX_AHEAD_S * fullSpeed, tick.smooth + MAX_BEHIND_S * fullSpeed);
        float behind = (tick.plan - tick.smooth) / fullSpeed;       // seconds

        tick.power = constrain(tick.power + KI * behind * dt, 0.0f, MAX_POWER);
        drive(t, tick.power + KP * behind);
        glidePower = glidePower > 0.0f ? glidePower + (tick.power - glidePower) * 0.01f : tick.power;
    }

    // ---------- 5. Does it do what it should? ----------
    if (done > tick.furthest + 1.0f) {
        tick.furthest = done;
        tick.furthestTime = millis();
    }
    uint32_t standsFor = millis() - tick.furthestTime;
    if (tick.gliding && standsFor > STANDS_MS) {
        tick.gliding = false;                   // stopped on the way, get it going again
        tick.stoodAt = done;
    }
    if (tick.power >= MAX_POWER && standsFor > STUCK_MS) {
        endMove(t, TICK_STUCK);
    } else if (done < -WRONG_MOVE_COUNTS) {
        endMove(t, TICK_WRONG_WAY);
    } else if (done < WRONG_MOVE_COUNTS && tick.otherRaw != ENCODER_ERROR) {
        uint16_t other = readAS5600RawAngle(ENCODER[1 - t]);
        if (other != ENCODER_ERROR && abs(shortestWay(tick.otherRaw, other)) > WRONG_MOVE_COUNTS) {
            endMove(t, TICK_OTHER_MOVES);
        }
    }
}

// ---------- Both ticks ----------

void ticksBegin() {
    memset(ticks, 0, sizeof(ticks));
}

void tickGoTo(uint8_t t, float points) {
    Tick &tick = ticks[t];
    float target = constrain(points, 0.0f, DIAL_POINTS) * COUNTS_PER_POINT;
    tick.problem = TICK_OK;
    tick.everMoved = true;

    if (!tick.moving) {
        tick.target = target;
        tick.waiting = true;
        return;
    }

    // It is on its way already. Further on in the same direction: just go further.
    // Otherwise slow down, stop and then turn round. No jerk in either case.
    float fullSpeed = tickSpeed(t) * COUNTS_PER_DEGREE;
    float brakeWay = tick.planSpeed * tick.planSpeed * SOFT_START_S / (2.0f * fullSpeed) + ARRIVED;
    if ((target - tick.pos) * tick.dir >= brakeWay) {
        tick.target = target;
        tick.goOn = false;
    } else {
        tick.target = tick.pos + tick.dir * brakeWay;
        tick.goOnTo = target;
        tick.goOn = true;
    }
}

void tickNudge(uint8_t t, float degrees) {
    Tick &tick = ticks[t];
    if (tick.moving) return;
    uint16_t raw = tickRawAngle(t);
    if (raw == ENCODER_ERROR) {
        tick.problem = TICK_NO_ENCODER;
        return;
    }
    tick.problem = TICK_OK;
    tick.target = countsFromZero(t, raw) + degrees * COUNTS_PER_DEGREE;
    tick.waiting = true;
}

void ticksUpdate() {
    static uint32_t lastStep = 0;
    uint32_t now = micros();
    if (now - lastStep < STEP_US) return;
    float dt = min((now - lastStep) * 1e-6f, 0.05f);
    lastStep = now;

    if (learnAgain) {
        learnAgain = false;
        Learned result;
        if (learnMotors(result) && saved.ready) saveSettings();
        for (uint8_t t = 0; t < 2; t++) {           // the nudge moved both a little
            if (ticks[t].everMoved && ticks[t].problem == TICK_OK) ticks[t].waiting = true;
        }
        return;
    }

    // One tick at a time
    for (uint8_t t = 0; t < 2; t++) {
        if (ticks[t].moving) {
            moveStep(t, dt);
            return;
        }
    }
    for (uint8_t t = 0; t < 2; t++) {
        if (ticks[t].waiting) {
            startMove(t);
            return;
        }
    }
    if (millis() - lastStop > BRAKE_MS) motorSleep();
}

bool ticksWaitUntilThere() {
    while (ticksMoving()) {
        ticksUpdate();
        background();
    }
    return ticks[0].problem == TICK_OK && ticks[1].problem == TICK_OK;
}

// ---------- Which motor turns which tick? ----------

bool learnMotors(Learned &result) {
    int8_t way[MOTOR_OUTPUTS] = { 0, 0 };
    result.turnsTick[0] = result.turnsTick[1] = -1;
    for (uint8_t t = 0; t < 2; t++) result.encoderWorks[t] = (tickRawAngle(t) != ENCODER_ERROR);

    motorWake();
    for (uint8_t output = 0; output < MOTOR_OUTPUTS; output++) {
        uint16_t from[2] = { tickRawAngle(0), tickRawAngle(1) };
        uint8_t movedOften[2] = { 0, 0 };
        float power = 0.0f;
        uint32_t last = micros();

        // Slowly more and more power, until one of the two ticks starts to move
        while (power < MAX_POWER && result.turnsTick[output] < 0) {
            background();
            uint32_t now = micros();
            if (now - last < STEP_US) continue;
            power += LEARN_RAMP * (now - last) * 1e-6f;
            last = now;
            motorDrive(output, power);

            for (uint8_t t = 0; t < 2; t++) {
                if (from[t] == ENCODER_ERROR) continue;
                uint16_t raw = readAS5600RawAngle(ENCODER[t]);
                if (raw == ENCODER_ERROR) continue;
                int moved = shortestWay(from[t], raw);
                // Three times in a row, so one bad reading can not fool it
                movedOften[t] = abs(moved) >= LEARN_COUNTS ? movedOften[t] + 1 : 0;
                if (movedOften[t] >= 3 && result.turnsTick[output] < 0) {
                    result.turnsTick[output] = t;
                    way[output] = moved > 0 ? 1 : -1;
                }
            }
        }
        motorBrake(output);
        uint32_t stopped = millis();
        while (millis() - stopped < BRAKE_MS) background();

        DEBUG_PRINT("output ");
        DEBUG_PRINT(output);
        DEBUG_PRINT(" turns tick ");
        DEBUG_PRINT((int)result.turnsTick[output]);
        DEBUG_PRINT(" at power ");
        DEBUG_PRINTLN(power);
    }
    lastStop = millis();

    // Every tick needs its own motor
    if (result.turnsTick[0] < 0 || result.turnsTick[1] < 0 || result.turnsTick[0] == result.turnsTick[1]) return false;
    for (uint8_t output = 0; output < MOTOR_OUTPUTS; output++) {
        uint8_t t = result.turnsTick[output];
        saved.motorOutput[t] = output;
        saved.motorDir[t] = way[output];
    }
    return true;
}
