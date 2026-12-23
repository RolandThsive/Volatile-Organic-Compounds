#include "motor.h"

static const uint8_t PINS[MOTOR_OUTPUTS][2]     = { { D0, D1 }, { D2, D3 } };
static const uint8_t CHANNELS[MOTOR_OUTPUTS][2] = { { 0, 1 }, { 2, 3 } };    // LEDC channels

static bool awake = false;

// The PWM commands changed with version 3 of the Arduino core. Both work here.
static void pwmBegin(uint8_t output, uint8_t side) {
#if ESP_ARDUINO_VERSION_MAJOR >= 3
    ledcAttachChannel(PINS[output][side], PWM_FREQ_HZ, PWM_RESOLUTION_BITS, CHANNELS[output][side]);
#else
    ledcSetup(CHANNELS[output][side], PWM_FREQ_HZ, PWM_RESOLUTION_BITS);
    ledcAttachPin(PINS[output][side], CHANNELS[output][side]);
#endif
}

static void pwmWrite(uint8_t output, uint8_t side, uint32_t duty) {
#if ESP_ARDUINO_VERSION_MAJOR >= 3
    ledcWrite(PINS[output][side], duty);
#else
    ledcWrite(CHANNELS[output][side], duty);
#endif
}

void motorInitialize() {
    pinMode(SLEEP_PIN, OUTPUT);
    digitalWrite(SLEEP_PIN, LOW);

    for (uint8_t output = 0; output < MOTOR_OUTPUTS; output++) {
        for (uint8_t side = 0; side < 2; side++) {
            pwmBegin(output, side);
            pwmWrite(output, side, 0);
        }
    }
    awake = false;
}

void motorWake() {
    if (awake) return;
    motorBrake(0);
    motorBrake(1);
    digitalWrite(SLEEP_PIN, HIGH);
    delay(2);                       // the driver needs up to 1 ms to wake up
    awake = true;
}

void motorSleep() {
    if (!awake) return;
    digitalWrite(SLEEP_PIN, LOW);
    for (uint8_t output = 0; output < MOTOR_OUTPUTS; output++) {
        pwmWrite(output, 0, 0);
        pwmWrite(output, 1, 0);
    }
    awake = false;
}

void motorDrive(uint8_t output, float power) {
    if (output >= MOTOR_OUTPUTS) return;
    power = constrain(power, -100.0f, 100.0f);

    // Slow decay: one pin stays on, the other one is switched off for as long
    // as the motor should get power. Both on = brake, that is power 0.
    uint32_t pulse = (uint32_t)(fabsf(power) * PWM_FULL / 100.0f + 0.5f);
    pwmWrite(output, 0, power >= 0 ? PWM_FULL : PWM_FULL - pulse);
    pwmWrite(output, 1, power >= 0 ? PWM_FULL - pulse : PWM_FULL);
}

void motorBrake(uint8_t output) {
    motorDrive(output, 0.0f);
}
