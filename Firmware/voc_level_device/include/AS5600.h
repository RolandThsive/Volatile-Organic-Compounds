/*
  AS5600.h
  ------------------------------------------------
  The I2C switch (PCA9546A) and the two magnetic encoders (AS5600) behind it.
  Both encoders have the same address, that is why the switch is there.
*/

#ifndef AS5600_H
#define AS5600_H

#include <Arduino.h>
#include <Wire.h>

#define PCA9546A_ADDR 0x70
#define AS5600_ADDR   0x36

// ---------- What is connected to which channel of the switch ----------
#define SHT40_PCA_CHANNEL     0
#define SGP41_PCA_CHANNEL     1
#define TRIANGLE_PCA_CHANNEL  2     // encoder U11, under the 35 teeth gear
#define NEEDLE_PCA_CHANNEL    3     // encoder U5, in the middle of the board

#define ENCODER_ERROR 0xFFFF

bool selectPCAChannel(uint8_t channel);

// 0 to 4095 for one full turn, or ENCODER_ERROR
uint16_t readAS5600RawAngle(uint8_t channel);

// How well the encoder sees its magnet. False if the encoder does not answer.
//   status: 0x20 = magnet found, 0x10 = too weak, 0x08 = too strong
//   gain:   0 to 128, around 64 is best (low = magnet close, high = magnet far away)
bool readAS5600Magnet(uint8_t channel, uint8_t &status, uint8_t &gain);

#endif // AS5600_H
