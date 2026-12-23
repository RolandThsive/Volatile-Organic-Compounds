/*
  PCA9546_Devices_Tester for the VOC board
  ------------------------------------------------
  The first program for a freshly soldered board. It looks behind the I2C
  switch (PCA9546A), says what is there and what is missing, and shows live
  values of everything it finds.

    Channel 0   SHT4x    0x44   temperature and humidity
    Channel 1   SGP41    0x59   VOC and NOx
    Channel 2   AS5600   0x36   encoder of the triangle (U11, under the 35 teeth gear)
    Channel 3   AS5600   0x36   encoder of the needle (U5, in the middle)

  The motors stay switched off.
*/

#include <Arduino.h>
#include <Wire.h>

#define SDA_PIN     D4
#define SCL_PIN     D5
#define SLEEP_PIN   D8      // motor driver, LOW = off

#define PCA9546A_ADDR 0x70
#define SHT40_ADDR    0x44
#define SGP41_ADDR    0x59
#define AS5600_ADDR   0x36

// ---------- I2C helpers ----------

bool answers(uint8_t address) {
    Wire.beginTransmission(address);
    return (Wire.endTransmission() == 0);
}

// Selects a single channel (0 to 3) on the PCA9546A
bool selectPCAChannel(uint8_t channel) {
    Wire.beginTransmission(PCA9546A_ADDR);
    Wire.write(1 << channel);
    return (Wire.endTransmission() == 0);
}

bool sendBytes(uint8_t address, const uint8_t *bytes, uint8_t count) {
    Wire.beginTransmission(address);
    for (uint8_t i = 0; i < count; i++) Wire.write(bytes[i]);
    return (Wire.endTransmission() == 0);
}

bool readBytes(uint8_t address, uint8_t *bytes, uint8_t count) {
    if (Wire.requestFrom(address, count) != count) return false;
    for (uint8_t i = 0; i < count; i++) bytes[i] = Wire.read();
    return true;
}

// ---------- The devices ----------

void testSHT40() {
    const uint8_t measure[] = { 0xFD };         // high precision
    uint8_t d[6];
    if (sendBytes(SHT40_ADDR, measure, 1)) {
        delay(10);
        if (readBytes(SHT40_ADDR, d, 6)) {
            float tempC    = -45.0f + 175.0f * ((d[0] << 8) | d[1]) / 65535.0f;
            float humidity =  -6.0f + 125.0f * ((d[3] << 8) | d[4]) / 65535.0f;
            Serial.printf("OK, %.1f C, %.0f %% humidity\n", tempC, humidity);
            return;
        }
    }
    Serial.println("answers, but the measurement failed");
}

void testSGP41() {
    // The built-in self-test. If the last two bits are 0, both gas pixels are fine.
    const uint8_t selfTest[] = { 0x28, 0x0E };
    uint8_t d[3];
    if (sendBytes(SGP41_ADDR, selfTest, 2)) {
        delay(330);
        if (readBytes(SGP41_ADDR, d, 3)) {
            Serial.println((d[1] & 0x03) == 0 ? "OK, self-test passed" : "SELF-TEST FAILED, the sensor is damaged");
            return;
        }
    }
    Serial.println("answers, but the self-test did not run");
}

void testAS5600() {
    const uint8_t rawAngle[] = { 0x0C };
    const uint8_t status[]   = { 0x0B };
    const uint8_t agc[]      = { 0x1A };
    uint8_t angle[2], state, gain;
    if (!sendBytes(AS5600_ADDR, rawAngle, 1) || !readBytes(AS5600_ADDR, angle, 2) ||
        !sendBytes(AS5600_ADDR, status, 1)   || !readBytes(AS5600_ADDR, &state, 1) ||
        !sendBytes(AS5600_ADDR, agc, 1)      || !readBytes(AS5600_ADDR, &gain, 1)) {
        Serial.println("answers, but could not be read");
        return;
    }
    int raw = (angle[0] << 8) | angle[1];
    const char *magnet = !(state & 0x20) ? "no magnet yet"
                       : (state & 0x10)  ? "magnet too weak, it should be closer"
                       : (state & 0x08)  ? "magnet too strong, it should be further away"
                                         : "magnet good";
    Serial.printf("OK, %4d of 4095 (%.1f degrees), %s, gain %d (best is about 64)\n", raw, raw * 360.0f / 4096.0f, magnet, gain);
}

// ---------- Program ----------

struct Device {
    const char *name;
    uint8_t address;
    void (*test)();
};

const Device DEVICES[4] = {
    { "SHT4x                   ", SHT40_ADDR,  testSHT40 },
    { "SGP41                   ", SGP41_ADDR,  testSGP41 },
    { "AS5600 of the triangle  ", AS5600_ADDR, testAS5600 },
    { "AS5600 of the needle    ", AS5600_ADDR, testAS5600 },
};

void setup() {
    pinMode(SLEEP_PIN, OUTPUT);
    digitalWrite(SLEEP_PIN, LOW);

    Serial.begin(115200);
    delay(2000);
    Wire.begin(SDA_PIN, SCL_PIN);
    Wire.setClock(100000);
    Wire.setTimeOut(50);
}

void loop() {
    Serial.println("\n---------------- The VOC board ----------------");

    if (!answers(PCA9546A_ADDR)) {
        Serial.println("The I2C switch PCA9546A (0x70) does not answer.");
        Serial.println("Check its solder joints, SDA (D4), SCL (D5) and the 3.3 V supply.");
        delay(2000);
        return;
    }
    Serial.println("PCA9546A                       OK");

    uint8_t missing = 0;
    for (uint8_t channel = 0; channel < 4; channel++) {
        const Device &device = DEVICES[channel];
        Serial.printf("%d  %s 0x%02X  ", channel, device.name, device.address);
        if (selectPCAChannel(channel) && answers(device.address)) {
            device.test();
        } else {
            Serial.println("MISSING");
            missing++;
        }
    }
    if (missing == 0) Serial.println("Everything is there.");
    delay(1000);
}
