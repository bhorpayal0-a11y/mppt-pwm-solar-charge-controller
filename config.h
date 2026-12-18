#pragma once

// Example Arduino Nano pin assignments. Verify against your actual PCB/wiring.
#define PANEL_VOLTAGE_PIN A0
#define BATTERY_VOLTAGE_PIN A1
#define PWM_OUTPUT_PIN 9
#define STATUS_LED_PIN 13

// Voltage divider calibration: V_input = V_adc * (R_TOP + R_BOTTOM) / R_BOTTOM
// Replace with measured resistor values from your hardware.
const float PANEL_DIVIDER_RATIO = 5.0f;
const float BATTERY_DIVIDER_RATIO = 5.0f;

// Example 12 V lead-acid values ONLY. Change for the exact battery chemistry
// and manufacturer's charging specification before enabling a power stage.
const float BATTERY_REGULATION_V = 14.2f;
const float BATTERY_RECONNECT_V = 12.5f;

const float ADC_REFERENCE_V = 5.0f;
const int ADC_MAX_COUNT = 1023;
const int PWM_MIN = 0;
const int PWM_MAX = 180; // Conservative cap for initial dummy-load tests.
const unsigned long SAMPLE_INTERVAL_MS = 500;
