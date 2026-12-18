# Test plan

| Test | Setup | Expected result |
|---|---|---|
| Compile check | Arduino IDE, power stage disconnected | Firmware compiles without errors |
| ADC scaling | Current-limited low-voltage source | Readings agree with multimeter within chosen tolerance |
| Sensor fault | Disconnect optional INA219 | Output remains disabled when configured as required |
| Battery limit | Simulate battery voltage above regulation threshold | PWM output goes to zero |
| PWM output | Oscilloscope or logic analyzer, driver disconnected | PWM appears on D9 and stays within configured cap |
| Dummy-load run | Properly rated isolated driver and dummy load | No unexpected heating; current remains limited |
| Thermal test | Instrumented enclosure and rated load | Temperatures remain within component ratings |

Record measured values, ambient temperature, load, test duration and instrument used. Do not claim tests passed until they have actually been performed.
