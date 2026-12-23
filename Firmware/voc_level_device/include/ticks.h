/*
  ticks.h
  ------------------------------------------------
  Moves the two ticks over the dial without making a sound, and finds out
  which motor turns which tick.

  How a move works:
    1. The tick follows a plan. The plan starts gently, glides at a low,
       constant speed and slows down again before the target.
    2. The motor gets only as much power as the tick needs to keep up with the
       plan. The power never jumps and never changes its direction during a
       move, so nothing hunts, buzzes or rattles.
    3. When the tick arrives, the motor is braked for a moment and then the
       driver is switched off. The gears hold the tick in place.
    4. Only one tick moves at a time.
*/

#ifndef TICKS_H
#define TICKS_H

#include <Arduino.h>

// The outer, wide tick and the copper needle in the middle
enum { TRIANGLE = 0, NEEDLE = 1 };

// ---------- The dial ----------
const float DIAL_POINTS       = 500.0f;                       // the scale goes from 0 to 500 ...
const float COUNTS_PER_TURN   = 4096.0f;
const float COUNTS_PER_DEGREE = COUNTS_PER_TURN / 360.0f;
const float DIAL_COUNTS       = 300.0f * COUNTS_PER_DEGREE;   // ... over 300 degrees = 3413 encoder counts
const float COUNTS_PER_POINT  = DIAL_COUNTS / DIAL_POINTS;    // 6.8 counts per point

enum TickProblem : uint8_t {
    TICK_OK,
    TICK_NO_ENCODER,    // the encoder does not answer
    TICK_STUCK,         // the motor runs but the tick does not move
    TICK_WRONG_WAY,     // the tick moves in the wrong direction
    TICK_OTHER_MOVES    // the other tick moves instead
};

void ticksBegin();
void ticksUpdate();                             // call it all the time, it does one small step every 5 ms

void tickGoTo(uint8_t tick, float points);      // 0 to 500
bool ticksMoving();
bool ticksWaitUntilThere();                     // waits, but keeps measuring the air. False if something went wrong

float tickPosition(uint8_t tick);               // where it points right now, in points. NAN = encoder does not answer
uint16_t tickRawAngle(uint8_t tick);            // its encoder, 0 to 4095, or ENCODER_ERROR
TickProblem tickProblem(uint8_t tick);
const char *tickName(uint8_t tick);
float tickSpeed(uint8_t tick);                  // degrees per second

// Nudges both motors softly and watches the encoders. After that the meter knows
// which motor turns which tick, and which way round it is connected.
// Returns false if a motor or an encoder is missing.
struct Learned {
    bool encoderWorks[2];                       // [0] = triangle, [1] = needle
    int8_t turnsTick[2];                        // per motor output: 0 = triangle, 1 = needle, -1 = nothing moved
};
bool learnMotors(Learned &result);

// Moves a tick by some degrees before the dial is set up
void tickNudge(uint8_t tick, float degrees);

#endif // TICKS_H
