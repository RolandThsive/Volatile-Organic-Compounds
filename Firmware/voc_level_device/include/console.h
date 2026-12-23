#ifndef CONSOLE_H
#define CONSOLE_H

#include <Arduino.h>

// The serial monitor on the computer (USB)

void consoleBegin();

// Collects what is typed. True as soon as Enter was pressed, then the text is in 'line'.
bool consoleReadLine(char *line, size_t size);

#endif // CONSOLE_H
