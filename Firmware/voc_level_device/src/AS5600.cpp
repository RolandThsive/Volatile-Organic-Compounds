#include "AS5600.h"

bool selectPCAChannel(uint8_t channel) {
    if (channel > 3) return false;
    Wire.beginTransmission(PCA9546A_ADDR);
    Wire.write(1 << channel);
    return (Wire.endTransmission() == 0);
}

// Reads one or two registers of the AS5600 on the selected channel
static bool readRegisters(uint8_t firstRegister, uint8_t *data, uint8_t count) {
    Wire.beginTransmission(AS5600_ADDR);
    Wire.write(firstRegister);
    if (Wire.endTransmission() != 0) return false;

    uint8_t received = Wire.requestFrom((uint8_t)AS5600_ADDR, count);
    bool complete = (received == count);
    for (uint8_t i = 0; i < count && complete; i++) data[i] = Wire.read();

    // Throw away anything left over, so the next request starts clean
    while (Wire.available() > 0) Wire.read();
    return complete;
}

uint16_t readAS5600RawAngle(uint8_t channel) {
    uint8_t data[2];
    if (!selectPCAChannel(channel)) return ENCODER_ERROR;
    if (!readRegisters(0x0C, data, 2)) return ENCODER_ERROR;   // RAW ANGLE

    // The angle has 12 bits. If one of the upper four is set, something went
    // wrong on the wires and the value must not reach the motors.
    if (data[0] & 0xF0) return ENCODER_ERROR;
    return ((uint16_t)data[0] << 8) | data[1];
}

bool readAS5600Magnet(uint8_t channel, uint8_t &status, uint8_t &gain) {
    if (!selectPCAChannel(channel)) return false;
    if (!readRegisters(0x0B, &status, 1)) return false;        // STATUS
    return readRegisters(0x1A, &gain, 1);                      // AGC
}
