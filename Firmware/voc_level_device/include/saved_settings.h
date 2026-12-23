/*
  saved_settings.h
  ------------------------------------------------
  What the meter found out about itself. It is stored in the flash memory of
  the ESP32, so it survives a power cut and also a new upload of the program.
*/

#ifndef SAVED_SETTINGS_H
#define SAVED_SETTINGS_H

#include <Arduino.h>

struct SavedSettings {
    uint16_t version;           // changes when this list changes
    bool     ready;             // true as soon as both ticks are set up (command c)
    bool     swapped;           // command x: VOC and NOx have changed places
    // One entry per tick: [0] = triangle, [1] = needle
    uint8_t  motorOutput[2];    // which output of the driver turns this tick
    int8_t   motorDir[2];       // +1: positive power makes the encoder angle grow, -1: shrink
    int8_t   dialDir[2];        // +1: the encoder angle grows from 0 to 500, -1: shrinks
    bool     zeroKnown[2];
    float    zero[2];           // encoder angle (0 to 4095) when the tick points at 0
    float    speed[2];          // degrees per second, 0 = as in settings.h
};

extern SavedSettings saved;

void loadSettings();
void saveSettings();
void forgetSettings();          // back to the state of a new meter

#endif // SAVED_SETTINGS_H
