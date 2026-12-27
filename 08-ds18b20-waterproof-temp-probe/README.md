# 08 — DS18B20 Waterproof Digital Temperature Probe (1-Wire)

Accurate liquid, soil, or industrial temperature monitoring (-55°C to +125°C) using the **DS18B20 Waterproof Stainless-Steel Probe** over a single digital pin (1-Wire bus).

## Hardware BOM (Available in Egypt)
- [Arduino Uno R3 Board](https://microohm-eg.com/arduino-uno-r3-without-cable/)
- [DS18B20 Waterproof Digital Temperature Sensor (1m Cable)](https://microohm-eg.com/ds18b20-waterproof-digital-temperature-sensor-1-meter-wire/)
- 4.7kΩ Pull-Up Resistor (between `DATA` and `5V`)
- [Mini Breadboard SYB-170](https://microohm-eg.com/mini-breadboard-170-pin-syb-170/)

## Libraries Required
Install **OneWire** (Paul Stoffregen) and **DallasTemperature** (Miles Burton) from Arduino Library Manager.

## Wiring Table
| DS18B20 Wire Color | Arduino UNO Pin |
| :--- | :--- |
| Red (`VCC`) | `5V` |
| Black (`GND`) | `GND` |
| Yellow / White (`DATA`) | `D4` (with 4.7kΩ pull-up resistor to `5V`) |
