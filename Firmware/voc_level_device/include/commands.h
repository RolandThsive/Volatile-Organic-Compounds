/*
  commands.h
  ------------------------------------------------
  Commands from the hub (5-pin connector, D10 is HIGH) and text commands (see console.h).

  From the hub, one letter each, and no letter is used by the Hygrometer (h, w)
  or the Thermometer (t, w, m):
    v                 latest VOC index and NOx index    -> answers with two numbers
    g                 go: move the ticks to the latest values
    p <VOC> <NOx>\n   point: move the ticks to these two values, e.g. "p 120 3\n"
    q                 question: how are you?            -> answers with one number:
                        0 = all good           3 = not set up yet (see the README)
                        1 = the ticks move     4 = a sensor does not answer
                        2 = warming up         5 = a tick can not move
*/

#ifndef COMMANDS_H
#define COMMANDS_H

#include <Arduino.h>

void hubUpdate();       // call both all the time, they never wait
void consoleUpdate();
void printHelp();

#endif // COMMANDS_H
