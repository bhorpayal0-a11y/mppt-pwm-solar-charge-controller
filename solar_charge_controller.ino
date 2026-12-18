#include "config.h"

#ifdef USE_INA219
#include <Wire.h>
#include <Adafruit_INA219.h>
Adafruit_INA219 ina219;
#endif

unsigned long lastSample = 0;
bool sensorOk = true;
int duty = 0;

float readScaledVoltage(uint8_t pin, float dividerRatio) {
  long total = 0;
  for (int i = 0; i < 16; i++) {
    total += analogRead(pin);
    delay(2);
  }
  float adc = (total / 16.0f) * ADC_REFERENCE_V / ADC_MAX_COUNT;
  return adc * dividerRatio;
}

void safeOff() {
  duty = 0;
  analogWrite(PWM_OUTPUT_PIN, 0);
}

void setup() {
  pinMode(PWM_OUTPUT_PIN, OUTPUT);
  pinMode(STATUS_LED_PIN, OUTPUT);
  safeOff();
  Serial.begin(9600);

#ifdef USE_INA219
  Wire.begin();
  if (!ina219.begin()) {
    sensorOk = false;
    Serial.println(F("ERROR: INA219 not detected; output disabled."));
  }
#endif

  Serial.println(F("Solar charge controller prototype starting."));
  Serial.println(F("Voltage-based PWM limiter only; not a validated MPPT controller."));
}

void loop() {
  if (millis() - lastSample < SAMPLE_INTERVAL_MS) return;
  lastSample = millis();

  float panelV = readScaledVoltage(PANEL_VOLTAGE_PIN, PANEL_DIVIDER_RATIO);
  float batteryV = readScaledVoltage(BATTERY_VOLTAGE_PIN, BATTERY_DIVIDER_RATIO);

  float currentA = 0.0f;
#ifdef USE_INA219
  if (sensorOk) currentA = ina219.getCurrent_mA() / 1000.0f;
#else
  // Current sensing is not available unless a sensor is installed and configured.
#endif

  // Fail-safe: if readings are implausible, disable the output.
  if (!sensorOk || panelV < 0.0f || batteryV < 0.0f ||
      panelV > 60.0f || batteryV > 30.0f) {
    safeOff();
  } else if (batteryV >= BATTERY_REGULATION_V) {
    safeOff();
  } else {
    // Demonstration-only duty ramp. This is NOT MPPT.
    // Replace with a tested charger control algorithm and independent protections.
    duty = min(PWM_MAX, duty + 2);
    analogWrite(PWM_OUTPUT_PIN, duty);
  }

  digitalWrite(STATUS_LED_PIN, duty > 0 ? HIGH : LOW);

  Serial.print(F("Panel_V=")); Serial.print(panelV, 2);
  Serial.print(F(", Battery_V=")); Serial.print(batteryV, 2);
  Serial.print(F(", Current_A=")); Serial.print(currentA, 3);
  Serial.print(F(", PWM=")); Serial.println(duty);
}
