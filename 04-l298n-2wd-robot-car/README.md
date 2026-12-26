# 04 — L298N 2WD Smart Robot Car Motor Control

Clean PWM speed & direction control for a 2-wheel differential-drive robot car using the **L298N Dual H-Bridge Motor Driver**.

## Hardware BOM
- [2WD Smart Robot Car Kit (Customizable)](https://microohm-eg.com/micro-ohm-arduino-2wd-robot-car-kit/)
- [Arduino Uno R3 Board](https://microohm-eg.com/arduino-uno-r3-without-cable/)
- [L298N 2A Motor Driver Module](https://microohm-eg.com/l298n-2a-based-motor-driver-module-good-quality/)
- 7.4V – 12V Battery Pack (2S/3S Li-Ion 18650 — see [Batteries & Holders](https://microohm-eg.com/batteries-chargers-holders/))

## Wiring Table
> **Important:** Remove the `ENA` and `ENB` jumpers on the L298N to control speed via PWM, and always connect **L298N GND ↔ Arduino GND**.

| L298N Pin | Arduino UNO Pin | Function |
| :--- | :--- | :--- |
| `ENA` | `D5` (PWM) | Left Motor Speed |
| `IN1` / `IN2` | `D7` / `D8` | Left Motor Direction |
| `IN3` / `IN4` | `D12` / `D13` | Right Motor Direction |
| `ENB` | `D6` (PWM) | Right Motor Speed |
| `GND` | `GND` | Common Ground |
