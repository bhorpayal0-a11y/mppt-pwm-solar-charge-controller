# Sensor calibration

For a divider with R_TOP from input to ADC node and R_BOTTOM from ADC node to ground:

`V_input = V_adc × (R_TOP + R_BOTTOM) / R_BOTTOM`

1. Measure the actual resistor values with a multimeter.
2. Calculate the ratio and update `PANEL_DIVIDER_RATIO` and `BATTERY_DIVIDER_RATIO`.
3. Check the maximum possible panel open-circuit voltage, including cold-weather increase.
4. Apply a known, current-limited voltage with the power stage disconnected.
5. Compare serial readings with a calibrated multimeter at several points.
6. Record the error and adjust calibration only after checking wiring and ADC reference.

Never calibrate by applying an unknown high voltage to the board.
