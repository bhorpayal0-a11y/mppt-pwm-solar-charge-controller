def scaled_voltage(adc_count, adc_reference, adc_max, ratio):
    return (adc_count / adc_max) * adc_reference * ratio


def test_zero_input():
    assert scaled_voltage(0, 5.0, 1023, 5.0) == 0.0


def test_known_input():
    # ADC count 409 corresponds to about 2.0 V at a 5 V reference.
    value = scaled_voltage(409, 5.0, 1023, 5.0)
    assert 9.9 < value < 10.1
