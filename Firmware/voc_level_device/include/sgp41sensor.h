/*
  sgp41sensor.h
  ------------------------------------------------
  The gas sensor (SGP41). It has two small heated surfaces, one that reacts to
  VOCs and one that reacts to NOx, and returns one raw number for each.
  The raw numbers mean nothing by themselves, airquality.cpp turns them into
  the two indexes.

  Starting and reading are separate, so nothing has to wait in between.
*/

#ifndef SGP41SENSOR_H
#define SGP41SENSOR_H

#include <Arduino.h>

#define SGP41_ADDR        0x59
#define SGP41_MEASURE_MS  55       // time between start and read (datasheet: 50 ms at most)

// Switches the heaters off (the state after power-up)
bool sgp41HeaterOff();

// Temperature and humidity are sent along, so the sensor can correct its signals.
// Without them (NAN) it assumes 25 C and 50 % humidity.
//   conditioning = true:  the warm-up of the NOx surface, never longer than 10 seconds
//   conditioning = false: the normal measurement
bool startSGP41(bool conditioning, float tempC, float humidity);

// During conditioning there is no NOx signal yet, rawNox is 0 then
bool readSGP41(bool conditioning, uint16_t &rawVoc, uint16_t &rawNox);

#endif // SGP41SENSOR_H
