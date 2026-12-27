# 09 — PCA9685 16-Channel 12-Bit I2C Servo Driver (Robotic Arms & Hexapods)

Drive up to **16 servo motors** cleanly using only 2 Arduino I2C pins (`A4`/`A5`) and dedicated external 5V servo power on the **PCA9685** terminal block.

## Hardware BOM (Available in Egypt)
- [Arduino Uno R3 Board](https://microohm-eg.com/arduino-uno-r3-without-cable/)
- [PCA9685 16-Channel 12-Bit I2C PWM Servo Driver](https://microohm-eg.com/16-channel-12-bit-pwm-servo-driver-i2c-interface-pca9685-for-arduino-raspberry-pi/)
- [MG90S Metal Gear Micro Servo (180°)](https://microohm-eg.com/mg90s-metal-gear-servo-180-degree/) or [MG996R 13kg·cm Servo](https://microohm-eg.com/servo-motor-towerpro-mg996r-13kgm-180-degree/)
- External 5V 3A–5A Power Supply (see [DC-DC Buck Converters](https://microohm-eg.com/modules/electronic-modules/buck-boost-voltage-regulators/buck-converter/))

## Library Required
Install **Adafruit PWM Servo Driver Library** from Arduino Library Manager.

## Wiring Table
| PCA9685 Pin | Connection |
| :--- | :--- |
| `VCC` (logic) | Arduino `5V` |
| `GND` | Arduino `GND` + External 5V Supply `GND` |
| `SDA` / `SCL` | Arduino `A4` / `A5` |
| `V+` Green Terminal | External 5V–6V Servo Power (do NOT power multiple servos from Arduino USB!) |
