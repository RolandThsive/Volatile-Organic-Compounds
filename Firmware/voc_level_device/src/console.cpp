#include "console.h"

void consoleBegin() {
    Serial.begin(115200);
#if ARDUINO_USB_CDC_ON_BOOT && ARDUINO_USB_MODE
    Serial.setTxTimeoutMs(10);      // never wait long for a computer that is not listening
#endif
}

bool consoleReadLine(char *line, size_t size) {
    static char   typed[32];
    static size_t length = 0;
    static bool   skipLineFeed = false;

    while (Serial.available() > 0) {
        char c = (char)Serial.read();

        // Enter arrives as \r, as \n or as both, depending on the serial monitor
        if (c == '\n' && skipLineFeed) {
            skipLineFeed = false;
            continue;
        }
        skipLineFeed = (c == '\r');

        if (c == '\r' || c == '\n') {
            Serial.println();
            typed[length] = '\0';
            strncpy(line, typed, size - 1);
            line[size - 1] = '\0';
            length = 0;
            return true;
        }
        if (c == '\b' || c == 0x7F) {               // backspace
            if (length > 0) {
                length--;
                Serial.print("\b \b");
            }
        } else if (c >= ' ' && c <= '~' && length < sizeof(typed) - 1) {
            typed[length++] = c;
            Serial.print(c);                        // show what was typed
        }
    }
    return false;
}
