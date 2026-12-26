# 03 — HC-SR04 Ultrasonic Distance Meter & Proximity Alert

Measures obstacle distance in centimeters (2 cm – 400 cm) with a median-smoothed reading and turns on a warning LED when an object is closer than 20 cm.

## Hardware BOM
- [Arduino Uno R3 Board](https://microohm-eg.com/arduino-uno-r3-without-cable/)
- [HC-SR04 Ultrasonic Range Finder Sensor](https://microohm-eg.com/hc-sr04-ultrasonic-range-finder/)
- Optional: [HC-SR04 Acrylic Mounting Bracket](https://microohm-eg.com/ultrasonic-sensor-mounting-bracket-holder-case-for-hc-sr04/)
- [LED 5mm Red](https://microohm-eg.com/led-red-5mm/) + [220Ω Resistor](https://microohm-eg.com/resistors-220-ohm-1-2-watt/)

## Wiring Table
| HC-SR04 Pin | Arduino UNO Pin |
| :--- | :--- |
| `VCC` | `5V` |
| `TRIG` | `D9` |
| `ECHO` | `D10` |
| `GND` | `GND` |
| Alert LED (`+` via 220Ω) | `D6` |
