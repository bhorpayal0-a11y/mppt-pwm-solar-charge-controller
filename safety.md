# Safety and limitations

- Work initially with a current-limited bench supply and a dummy load.
- Never exceed Arduino input-pin voltage; use a divider designed for worst-case open-circuit panel voltage and transients.
- Do not connect battery positive directly to Arduino analog pins.
- Fuse the panel and battery paths using DC-rated components.
- Verify polarity before power-up.
- Use a charger designed for the exact battery chemistry (lead-acid, Li-ion, LiFePO4, etc.).
- Lithium battery charging requires a suitable BMS and a validated CC/CV charging profile.
- Provide independent hardware over-voltage, over-current and over-temperature protection.
- Disconnect power before changing wiring.
- Do not leave the prototype unattended during testing.

This code is a learning scaffold, not a production design or safety-certified charger.
