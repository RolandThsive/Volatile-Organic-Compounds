/*
  motor.h
  ------------------------------------------------
  The motor driver (DRV8833). Only the electrical side: power on a motor,
  brake it, switch the driver off. Where the ticks go is decided in ticks.cpp.

  Which motor is plugged into which output, and which way round, does not
  matter. The meter finds that out by itself (learnMotors in ticks.cpp).

  Three things make the motors silent here:
    1. 39 kHz PWM, about twice as high as anybody can hear. It is exactly the
       40 MHz crystal of the ESP32-C3 divided by 1024, so the pulses are
       perfectly even, and 1024 steps are fine enough for soft starts.
    2. "Slow decay": between two pulses the motor is braked instead of let
       loose. Then it turns slowly and evenly with very little power, and does
       not need a big push to get going.
    3. The driver sleeps whenever nothing moves. The gears hold the ticks.
*/

#ifndef MOTOR_H
#define MOTOR_H

#include <Arduino.h>

// ---------- Pins ----------
#define SLEEP_PIN  D8       // nSLEEP of the driver: HIGH = on, LOW = off

// The two outputs of the driver
//   output 0: D0 and D1 -> pads U12, on the right next to the XIAO
//   output 1: D2 and D3 -> pads U1, on the left
#define MOTOR_OUTPUTS  2

// ---------- PWM configuration ----------
const uint32_t PWM_FREQ_HZ = 39062;
const uint8_t  PWM_RESOLUTION_BITS = 10;
const uint32_t PWM_FULL = 1024;             // 100 %

void motorInitialize();                         // call this first of all, it keeps the motors still
void motorWake();
void motorSleep();
void motorDrive(uint8_t output, float power);   // -100 to 100 %, the sign is the direction
void motorBrake(uint8_t output);

#endif // MOTOR_H
