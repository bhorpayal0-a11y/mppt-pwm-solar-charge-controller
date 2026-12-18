# Hardware and wiring notes

## Signal-level connections (example only)
| Signal | Arduino Nano | Notes |
|---|---|---|
| Panel divider output | A0 | Must remain within 0–5 V; calculate divider for worst-case panel Voc |
| Battery divider output | A1 | Must remain within 0–5 V |
| PWM / driver enable | D9 | Connect only to a compatible driver input, not directly to a power load |
| Status LED | D13 | On-board LED may be used |
| INA219 SDA | A4 | Optional I2C current sensor |
| INA219 SCL | A5 | Optional I2C current sensor |
| Common signal ground | GND | Follow isolation and grounding requirements of the power stage |

## Critical power-path guidance
The Arduino is a controller, not the charging power path. Use a properly designed DC-DC buck/boost charging stage with current limiting, reverse-current protection, input/output protection and thermal design. The battery must have chemistry-appropriate charge control and independent protection.

Do not assume a MOSFET plus PWM pin is a safe charger. A simple PWM output cannot replace a regulated CC/CV charger or a validated MPPT converter.
