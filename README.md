# MPPT / PWM Solar Charge Controller (Educational Prototype)

Arduino-based solar charge controller project framework for monitoring panel/battery parameters and controlling a DC-DC charging stage.

## Features
- Solar-panel and battery voltage monitoring
- INA219 current/power monitoring (if fitted)
- PWM duty-cycle control framework
- Battery-voltage-based charge limiting
- Serial telemetry for testing and logging
- Hardware safety notes and test checklist

## Hardware baseline
- Arduino Nano (ATmega328P)
- Voltage divider for panel and battery voltage sensing
- INA219 current sensor (optional; confirm wiring/address)
- Logic-level MOSFET or suitable DC-DC converter with PWM/enable input
- Correctly rated fuse, reverse-polarity protection and battery-specific charge protection

> This repository is an educational low-voltage prototype framework, not a certified charge controller. The example control loop is not a validated MPPT algorithm and must not be connected to an unattended battery or high-power panel without engineering review, current limiting, thermal testing and independent over-voltage protection. Never connect a solar panel or battery directly to Arduino pins.

## Quick start
1. Review `docs/hardware.md` and `docs/safety.md`.
2. Set the voltage-divider ratios and battery limits in `firmware/config.h`.
3. Install the Adafruit INA219 library if using the optional sensor.
4. Open `firmware/solar_charge_controller.ino` in Arduino IDE and select Arduino Nano.
5. Test sensor readings with the power stage disconnected.
6. Test PWM into a dummy load before connecting a protected charging stage.

## Repository structure
- `firmware/` Arduino firmware and configuration
- `docs/` wiring, safety, calibration and test procedure
- `tests/` calculation checks for voltage-divider scaling
- `hardware/` bill of materials

## Important
The firmware includes a conservative voltage-based duty limiter only. It does not implement perturb-and-observe or incremental-conductance MPPT. Describe the project accurately on your resume unless you have implemented and validated a true MPPT algorithm.
