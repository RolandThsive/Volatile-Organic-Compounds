/*
  airquality.h
  ------------------------------------------------
  Measures the air once per second and keeps the latest values ready.

  Both indexes go from 1 to 500:
    VOC index  100 = the average of the last day, more = worse air, less = better air
    NOx index    1 = normal, more = there is NOx in the air
*/

#ifndef AIRQUALITY_H
#define AIRQUALITY_H

#include <Arduino.h>

struct AirQuality {
    int      voc;           // VOC index, 0 = still warming up
    int      nox;           // NOx index, 0 = still warming up
    float    tempC;         // NAN = the sensor does not answer
    float    humidity;
    uint16_t rawVoc;
    uint16_t rawNox;
    bool     sht40Works;
    bool     sgp41Works;
};

extern AirQuality air;

void airQualityBegin();
void airQualityUpdate();    // call it all the time, it never waits
bool airQualityReady();     // false during the first minute after power-up

#endif // AIRQUALITY_H
