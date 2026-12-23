#ifndef USART_TR_H
#define USART_TR_H

#include <Arduino.h>

// The connection to the hub, the same as in the Hygrometer and the Thermometer:
// 115200 baud, every number is sent as five bytes:
//   0xAA, then the value x 10000 as a 32 bit integer, highest byte first

void initializeUSART(unsigned long baudRate);
void sendUSART(uint8_t data);
void sendFloatData(float value);
char receiveUSART();                // '\0' = nothing there

#endif // USART_TR_H
