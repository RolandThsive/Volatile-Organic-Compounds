/*
  console.h
  ------------------------------------------------
  The text commands. They work in two places:

    - over USB
    - over the 5-pin connector, as long as no hub is there (D10 is LOW). That way a
      finished meter never has to be opened to reach its USB socket.

  The answers go to where the last command came from.
*/

#ifndef CONSOLE_H
#define CONSOLE_H

#include <Arduino.h>

class Console : public Print {
public:
    void begin();

    // Collects what is typed. True as soon as Enter was pressed, then the text is in 'line'.
    bool readLine(char *line, size_t size);

    // True if a hub took over the 5-pin connector while somebody was typing there
    bool interrupted();

    using Print::write;
    size_t write(uint8_t c) override;
    size_t write(const uint8_t *text, size_t length) override;
};

extern Console console;

#endif // CONSOLE_H
