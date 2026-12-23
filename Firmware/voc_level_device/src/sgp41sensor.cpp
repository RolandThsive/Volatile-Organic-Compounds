#include "sgp41sensor.h"
#include "sensirion_crc.h"
#include "AS5600.h"
#include <math.h>

// Commands from the datasheet
static const uint16_t CMD_CONDITIONING = 0x2612;
static const uint16_t CMD_MEASURE      = 0x2619;
static const uint16_t CMD_HEATER_OFF   = 0x3615;

static void writeWord(uint16_t word) {
    uint8_t msb = word >> 8;
    uint8_t lsb = word & 0xFF;
    Wire.write(msb);
    Wire.write(lsb);
}

bool sgp41HeaterOff() {
    if (!selectPCAChannel(SGP41_PCA_CHANNEL)) return false;
    Wire.beginTransmission(SGP41_ADDR);
    writeWord(CMD_HEATER_OFF);
    return (Wire.endTransmission() == 0);
}

bool startSGP41(bool conditioning, float tempC, float humidity) {
    if (!selectPCAChannel(SGP41_PCA_CHANNEL)) return false;

    // The sensor wants both values as 16 bit numbers. These two are its defaults.
    uint16_t rhWord = 0x8000;   // 50 %
    uint16_t tWord  = 0x6666;   // 25 C
    if (!isnan(tempC) && !isnan(humidity)) {
        rhWord = (uint16_t)(constrain(humidity, 0.0f, 100.0f) * 65535.0f / 100.0f);
        tWord  = (uint16_t)((constrain(tempC, -45.0f, 130.0f) + 45.0f) * 65535.0f / 175.0f);
    }

    Wire.beginTransmission(SGP41_ADDR);
    writeWord(conditioning ? CMD_CONDITIONING : CMD_MEASURE);
    writeWord(rhWord);
    Wire.write(sensirionCRC8(rhWord >> 8, rhWord & 0xFF));
    writeWord(tWord);
    Wire.write(sensirionCRC8(tWord >> 8, tWord & 0xFF));
    return (Wire.endTransmission() == 0);
}

bool readSGP41(bool conditioning, uint16_t &rawVoc, uint16_t &rawNox) {
    if (!selectPCAChannel(SGP41_PCA_CHANNEL)) return false;

    // One number (VOC) during conditioning, two (VOC, NOx) afterwards.
    // Every number is two bytes and a checksum.
    uint8_t data[6];
    uint8_t count = conditioning ? 3 : 6;
    bool complete = (Wire.requestFrom((uint8_t)SGP41_ADDR, count) == count);
    for (uint8_t i = 0; i < count && complete; i++) data[i] = Wire.read();
    while (Wire.available() > 0) Wire.read();
    if (!complete) return false;

    if (sensirionCRC8(data[0], data[1]) != data[2]) return false;
    if (!conditioning && sensirionCRC8(data[3], data[4]) != data[5]) return false;

    rawVoc = ((uint16_t)data[0] << 8) | data[1];
    rawNox = conditioning ? 0 : (((uint16_t)data[3] << 8) | data[4]);
    return true;
}
