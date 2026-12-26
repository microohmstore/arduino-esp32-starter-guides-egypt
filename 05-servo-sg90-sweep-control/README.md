# 05 — TowerPro SG90 Micro Servo Serial Position Control

Control an SG90 180° servo smoothly by typing any angle (`0` to `180`) in the Arduino Serial Monitor. Great for robotic arms, ultrasonic scanners, and smart gates.

## Hardware BOM
- [Arduino Uno R3 Board](https://microohm-eg.com/arduino-uno-r3-without-cable/)
- [TowerPro SG90 180° Micro Servo Motor](https://microohm-eg.com/towerpro-sg90-1-2kgcm-180-degree-rotation-servo-motor-good-quality/)
- Optional: [SG90/MG90 Mounting Bracket](https://microohm-eg.com/servo-mount-holder-bracket-for-sg90-mg90/)

## Wiring Table
| SG90 Wire Color | Arduino UNO Pin |
| :--- | :--- |
| Brown / Dark | `GND` |
| Red | `5V` (use external 5V supply if driving 2+ servos) |
| Orange / Yellow | `D9` |
