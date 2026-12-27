# 07 — MPU-6050 (GY-521) 6-Axis Tilt & Orientation Monitor

Reads 3-axis accelerometer and gyroscope data over I2C from the **MPU-6050 (GY-521)** module and computes real-time Pitch and Roll angles in degrees — ideal for self-balancing robots, drones, and gesture controllers.

## Hardware BOM (Available in Egypt)
- [Arduino Uno R3 Board](https://microohm-eg.com/arduino-uno-r3-without-cable/)
- [MPU-6050 (GY-521) 3-Axis Accelerometer & Gyroscope Sensor](https://microohm-eg.com/imu-mpu6050-3-axis-acceleration-gyroscope-6dof-module/)
- [Jumper Wires 20cm Male-to-Male](https://microohm-eg.com/wires-20-cm-male-to-male-10-wire/)

## Wiring Table (I2C)
| GY-521 Pin | Arduino UNO Pin |
| :--- | :--- |
| `VCC` | `5V` (module has onboard 3.3V regulator) |
| `GND` | `GND` |
| `SCL` | `A5` |
| `SDA` | `A4` |
