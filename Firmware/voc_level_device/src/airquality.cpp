#include "airquality.h"
#include "sht40sensor.h"
#include "sgp41sensor.h"
#include <VOCGasIndexAlgorithm.h>
#include <NOxGasIndexAlgorithm.h>
#include <math.h>

AirQuality air = { 0, 0, NAN, NAN, 0, 0, false, false };

// Sensirion's own algorithm. It learns what is normal in this room, and it
// wants exactly one measurement per second without gaps. That is why nothing
// in this program ever stops and waits, not even while the ticks move.
static VOCGasIndexAlgorithm vocAlgorithm;
static NOxGasIndexAlgorithm noxAlgorithm;

static const uint32_t MEASURE_EVERY_MS = 1000;
static const uint32_t CONDITIONING_MS  = 9500;  // ten calls, one per second. More than 10 s harms the sensor
static const uint8_t  ERRORS_IN_A_ROW  = 3;     // after this many a sensor counts as not working

enum Step : uint8_t { WAIT_FOR_THE_SECOND, WAIT_FOR_SHT40, WAIT_FOR_SGP41 };

static Step     step = WAIT_FOR_THE_SECOND;
static uint32_t nextMeasurement = 0;
static uint32_t stepStarted = 0;
static bool     sht40Started = false;

static bool     heaterIsOff = false;            // the warm-up has to start with a cold sensor
static bool     conditioned = false;            // is the NOx surface warmed up?
static bool     conditioningRuns = false;
static uint32_t conditioningStarted = 0;
static bool     thisIsConditioning = false;

static uint8_t  sht40Errors = 0;
static uint8_t  sgp41Errors = 0;

static void sgp41Result(bool worked) {
    if (worked) {
        sgp41Errors = 0;
        air.sgp41Works = true;
    } else if (++sgp41Errors >= ERRORS_IN_A_ROW) {
        sgp41Errors = ERRORS_IN_A_ROW;
        air.sgp41Works = false;
        // It may have lost its power, so it has to be warmed up again
        conditioned = false;
        conditioningRuns = false;
    }
}

static void sht40Result(bool worked) {
    if (worked) {
        sht40Errors = 0;
        air.sht40Works = true;
    } else if (++sht40Errors >= ERRORS_IN_A_ROW) {
        sht40Errors = ERRORS_IN_A_ROW;
        air.sht40Works = false;
        air.tempC = NAN;        // the gas sensor uses its default values then
        air.humidity = NAN;
    }
}

void airQualityBegin() {
    nextMeasurement = millis() + 100;
}

// Three tries, because a lost message must not make the warm-up longer than 10 seconds
static bool startGasSensor() {
    for (uint8_t tries = 0; tries < 3; tries++) {
        if (startSGP41(thisIsConditioning, air.tempC, air.humidity)) return true;
    }
    return false;
}

void airQualityUpdate() {
    uint32_t now = millis();

    switch (step) {

    // ---------- 1. A second is over: ask for temperature and humidity ----------
    case WAIT_FOR_THE_SECOND:
        if ((int32_t)(now - nextMeasurement) < 0) return;
        nextMeasurement += MEASURE_EVERY_MS;
        if ((int32_t)(now - nextMeasurement) >= 0) nextMeasurement = now + MEASURE_EVERY_MS;

        // Before a warm-up: after a restart of the ESP32 alone, or after bad messages, the
        // sensor may still be heating
        if (!conditioned && !conditioningRuns) heaterIsOff = sgp41HeaterOff();

        sht40Started = startSHT40();
        if (!sht40Started) sht40Result(false);
        stepStarted = now;
        step = WAIT_FOR_SHT40;
        break;

    // ---------- 2. Read them and start the gas sensor ----------
    case WAIT_FOR_SHT40:
        if (now - stepStarted < SHT40_MEASURE_MS) return;
        if (sht40Started) {
            float tempC, humidity;
            bool worked = readSHT40(tempC, humidity);
            if (worked) {
                air.tempC = tempC;
                air.humidity = humidity;
            }
            sht40Result(worked);
        }

        if (!conditioned && conditioningRuns && now - conditioningStarted >= CONDITIONING_MS) {
            conditioned = true;
        }
        thisIsConditioning = !conditioned;

        if ((thisIsConditioning && !conditioningRuns && !heaterIsOff) || !startGasSensor()) {
            sgp41Result(false);
            step = WAIT_FOR_THE_SECOND;
            break;
        }
        if (thisIsConditioning && !conditioningRuns) {
            conditioningRuns = true;
            conditioningStarted = now;
        }
        stepStarted = now;
        step = WAIT_FOR_SGP41;
        break;

    // ---------- 3. Read the gas sensor and calculate the two indexes ----------
    case WAIT_FOR_SGP41: {
        if (now - stepStarted < SGP41_MEASURE_MS) return;
        uint16_t rawVoc, rawNox;
        bool worked = readSGP41(thisIsConditioning, rawVoc, rawNox);
        if (worked) {
            air.rawVoc = rawVoc;
            air.rawNox = rawNox;
            air.voc = vocAlgorithm.process(rawVoc);
            air.nox = noxAlgorithm.process(rawNox);
        }
        sgp41Result(worked);
        step = WAIT_FOR_THE_SECOND;
        break;
    }
    }
}

bool airQualityReady() {
    return air.sgp41Works && air.voc > 0 && air.nox > 0;
}
