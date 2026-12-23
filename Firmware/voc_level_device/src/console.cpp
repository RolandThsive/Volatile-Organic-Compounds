#include "console.h"
#include "main.h"

struct Port {
    Stream &stream;
    char    typed[32];
    uint8_t length;
    bool    skipLineFeed;
    bool    noise;          // something came in that nobody can type
};

static Port usb       = { Serial,  "", 0, false, false };
static Port connector = { Serial1, "", 0, false, false };   // started in USART_TR.cpp
static Port *current  = &usb;                               // where the last command came from

Console console;

void Console::begin() {
    Serial.begin(115200);
#if ARDUINO_USB_CDC_ON_BOOT && ARDUINO_USB_MODE
    Serial.setTxTimeoutMs(10);      // never wait long for a computer that is not listening
#endif
}

bool Console::interrupted() {
    return current == &connector && digitalRead(MODE_PIN) == HIGH;
}

size_t Console::write(const uint8_t *text, size_t length) {
    if (interrupted()) return length;       // the hub expects numbers there, not text
    return current->stream.write(text, length);
}

size_t Console::write(uint8_t c) {
    return write(&c, 1);
}

static bool readFrom(Port &port, char *line, size_t size) {
    while (port.stream.available() > 0) {
        char c = (char)port.stream.read();

        // Enter arrives as \r, as \n or as both, depending on the serial monitor
        if (c == '\n' && port.skipLineFeed) {
            port.skipLineFeed = false;
            continue;
        }
        port.skipLineFeed = (c == '\r');

        if (c == '\r' || c == '\n') {
            bool noise = port.noise;
            port.typed[port.length] = '\0';
            port.length = 0;
            port.noise = false;
            port.stream.println();
            if (noise) {                            // for example from plugging in the connector
                port.stream.println("Please type that again.");
                continue;
            }
            current = &port;
            strncpy(line, port.typed, size - 1);
            line[size - 1] = '\0';
            return true;
        }
        if (c == '\b' || c == 0x7F) {               // backspace
            if (port.length > 0) {
                port.length--;
                port.stream.print("\b \b");
            }
        } else if (c < ' ' || c > '~') {
            port.noise = true;
        } else if (port.length < sizeof(port.typed) - 1) {
            port.typed[port.length++] = c;
            port.stream.print(c);                   // show what was typed
        }
    }
    return false;
}

bool Console::readLine(char *line, size_t size) {
    if (readFrom(usb, line, size)) return true;

    if (digitalRead(MODE_PIN) == HIGH) {            // the hub speaks there now, see commands.cpp
        connector.length = 0;
        connector.noise = false;
        return false;
    }
    return readFrom(connector, line, size);
}
