/*
  sht40sensor.h
  ------------------------------------------------
  The temperature and humidity sensor (SHT4x). The gas sensor needs both
  values, because warm or damp air changes its signals.

  Starting and reading are separate, so nothing has to wait in between.
*/

#ifndef SHT40SENSOR_H
#define SHT40SENSOR_H

#include <Arduino.h>

#define SHT40_ADDR        0x44
#define SHT40_MEASURE_MS  10       // time between start and read (datasheet: 8.3 ms at most)

bool startSHT40();
bool readSHT40(float &tempC, float &humidity);

#endif // SHT40SENSOR_H
