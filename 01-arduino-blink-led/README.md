# 01 — Arduino External LED Blink (Non-Blocking `millis()`)

A clean first Arduino circuit that blinks an external 5mm LED using non-blocking `millis()` timing (better practice than `delay()` for real robotics/IoT projects).

## Hardware BOM
- [Arduino Uno R3 Board](https://microohm-eg.com/arduino-uno-r3-without-cable/)
- [LED 5mm Red](https://microohm-eg.com/led-red-5mm/)
- [220Ω Resistor (1/2W)](https://microohm-eg.com/resistors-220-ohm-1-2-watt/)
- [Mini Breadboard SYB-170](https://microohm-eg.com/mini-breadboard-170-pin-syb-170/)
- [Jumper Wires 20cm M-M](https://microohm-eg.com/wires-20-cm-male-to-male-10-wire/)

## Wiring Table
| Arduino Pin | Component Connection |
| :--- | :--- |
| `D8` | 220Ω Resistor → LED Anode (longer leg `+`) |
| `GND` | LED Cathode (shorter leg `-`, flat edge) |
