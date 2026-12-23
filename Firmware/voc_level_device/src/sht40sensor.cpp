#include "sht40sensor.h"
#include "sensirion_crc.h"
#include "AS5600.h"

bool startSHT40() {
    if (!selectPCAChannel(SHT40_PCA_CHANNEL)) return false;
    Wire.beginTransmission(SHT40_ADDR);
    Wire.write(0xFD); // High precision command
    return (Wire.endTransmission() == 0);
}

bool readSHT40(float &tempC, float &humidity) {
    if (!selectPCAChannel(SHT40_PCA_CHANNEL)) return false;

    uint8_t data[6];
    bool complete = (Wire.requestFrom((uint8_t)SHT40_ADDR, (uint8_t)6) == 6);
    for (uint8_t i = 0; i < 6 && complete; i++) data[i] = Wire.read();
    while (Wire.available() > 0) Wire.read();
    if (!complete) return false;

    // data = temperature (2 bytes), checksum, humidity (2 bytes), checksum
    if (sensirionCRC8(data[0], data[1]) != data[2]) return false;
    if (sensirionCRC8(data[3], data[4]) != data[5]) return false;

    uint16_t t_raw  = ((uint16_t)data[0] << 8) | data[1];
    uint16_t rh_raw = ((uint16_t)data[3] << 8) | data[4];

    tempC    = -45.0f + 175.0f * ((float)t_raw / 65535.0f);
    humidity = constrain(-6.0f + 125.0f * ((float)rh_raw / 65535.0f), 0.0f, 100.0f);
    return true;
}
