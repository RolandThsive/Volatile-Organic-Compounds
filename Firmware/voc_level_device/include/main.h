#ifndef MAIN_H
#define MAIN_H

#include <Arduino.h>
#include <Wire.h>
#include "settings.h"

// ---------- Pins of the VOC board (the motor pins are in motor.h) ----------
#define SDA_PIN      D4
#define SCL_PIN      D5
#define HUB_TX_PIN   D6
#define HUB_RX_PIN   D7
#define MODE_PIN     D10    // HIGH = a hub is connected and gives the commands
                            // LOW  = the meter is on its own

// Moves the two ticks to a VOC index and a NOx index (0 to 500)
void showOnDial(float voc, float nox);

// Moves the ticks to the latest measured values. False while the sensor is still warming up.
bool showLatest();

// Keeps the ticks where they are for a while, even if the meter is on its own
void holdTicks(uint32_t seconds);

// Keeps the air measurement running while something else has to wait
void background();

#endif // MAIN_H
