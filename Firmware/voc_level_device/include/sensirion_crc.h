#ifndef SENSIRION_CRC_H
#define SENSIRION_CRC_H

#include <Arduino.h>

// Both Sensirion sensors protect every 16 bit number with this checksum
// (CRC-8, polynomial 0x31, start value 0xFF).
static inline uint8_t sensirionCRC8(uint8_t msb, uint8_t lsb) {
    uint8_t data[2] = { msb, lsb };
    uint8_t crc = 0xFF;
    for (uint8_t i = 0; i < 2; i++) {
        crc ^= data[i];
        for (uint8_t bit = 0; bit < 8; bit++) {
            if (crc & 0x80) crc = (uint8_t)((crc << 1) ^ 0x31);
            else            crc = (uint8_t)(crc << 1);
        }
    }
    return crc;
}

#endif // SENSIRION_CRC_H
