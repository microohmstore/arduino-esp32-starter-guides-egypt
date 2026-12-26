# 02 — DHT11 / DHT22 Temperature & Humidity Monitor

Reads ambient temperature (°C), relative humidity (%), and Heat Index using either a **DHT11** or higher-precision **DHT22 (AM2302)** sensor.

## Hardware BOM
- [Arduino Uno R3 Board](https://microohm-eg.com/arduino-uno-r3-without-cable/)
- [DHT11 Temperature & Humidity Sensor Module](https://microohm-eg.com/dht11-temperature-and-relative-humidity-sensor-module/) **or** [DHT22 / AM2302 Module](https://microohm-eg.com/dht22-digital-temperature-and-humidity-sensor-module-am2302/)
- [Jumper Wires 20cm M-M](https://microohm-eg.com/wires-20-cm-male-to-male-10-wire/)

## Library Required
Install **DHT sensor library** by Adafruit (and **Adafruit Unified Sensor**) from Arduino Library Manager.

## Wiring Table
| DHT Module Pin | Arduino UNO Pin |
| :--- | :--- |
| `VCC` / `+` | `5V` |
| `DATA` / `OUT` | `D2` |
| `GND` / `-` | `GND` |
