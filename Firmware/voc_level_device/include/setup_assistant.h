#ifndef SETUP_ASSISTANT_H
#define SETUP_ASSISTANT_H

#include <Arduino.h>

// The one-time set-up in the serial monitor (command c).
// The meter finds out by itself which motor turns which tick and which way
// round, and asks where the ticks point. Nothing has to be changed in the code.
void setupAssistant(bool triangle, bool needle);

#endif // SETUP_ASSISTANT_H
