# Arduino & ESP32 Starter Guides (Egypt) — أدلة مشاريع أردوينو و ESP32

Maintained by **[Micro Ohm Electronics](https://microohm-eg.com)** (Cairo, Egypt) — open-source, classroom-tested Arduino UNO & ESP32 starter code, wiring pinouts, and Bills of Materials (BOMs) for engineering students, graduation projects, and makers across Egypt.

<div dir="rtl">

دليل مفتوح المصدر من **[ميكرو أوم للإلكترونيات](https://microohm-eg.com/ar/)** يضم أكواد عملية ومجربة لمشاريع **Arduino UNO** و **ESP32** مع جداول التوصيل وقوائم المكونات المتوفرة في مصر لطلبة الهندسة ومشاريع التخرج والهواة.

</div>

---

## 📚 Included Projects | المشاريع المتاحة

| # | Project | Microcontroller | Key Components | Folder |
| :---: | :--- | :--- | :--- | :--- |
| 01 | **LED Blink & External Breadboard LED** | Arduino UNO R3 | 5mm Red LED, 220Ω Resistor, Breadboard | [`01-arduino-blink-led`](./01-arduino-blink-led/) |
| 02 | **Temperature & Humidity Weather Monitor** | Arduino UNO R3 | DHT11 / DHT22 Sensor, Serial Monitor | [`02-dht11-dht22-weather-monitor`](./02-dht11-dht22-weather-monitor/) |
| 03 | **Ultrasonic Distance Meter & Proximity Alert** | Arduino UNO R3 | HC-SR04 Ultrasonic Sensor, LED Alert | [`03-hc-sr04-ultrasonic-distance`](./03-hc-sr04-ultrasonic-distance/) |
| 04 | **2WD Smart Robot Car Motor Control** | Arduino UNO R3 | L298N Dual H-Bridge Motor Driver, 2WD Kit | [`04-l298n-2wd-robot-car`](./04-l298n-2wd-robot-car/) |
| 05 | **Servo Angle Sweep & Serial Position Control** | Arduino UNO R3 | TowerPro SG90 180° Micro Servo | [`05-servo-sg90-sweep-control`](./05-servo-sg90-sweep-control/) |
| 06 | **ESP32 Wi-Fi Relay Web Controller** | ESP32 / ESP32-C3 | ESP32 Dev Module, 5V 1-Channel SSR Relay | [`06-esp32-wifi-relay-web-control`](./06-esp32-wifi-relay-web-control/) |
| 07 | **MPU-6050 6-Axis Tilt & Angle Monitor** | Arduino UNO R3 | MPU-6050 (GY-521) I2C IMU | [`07-mpu6050-gyro-accelerometer-tilt`](./07-mpu6050-gyro-accelerometer-tilt/) |
| 08 | **DS18B20 Waterproof Temperature Probe** | Arduino UNO R3 | DS18B20 1m Stainless Probe, 4.7kΩ | [`08-ds18b20-waterproof-temp-probe`](./08-ds18b20-waterproof-temp-probe/) |
| 09 | **PCA9685 16-Channel I2C Servo Driver** | Arduino UNO R3 | PCA9685 12-Bit PWM, MG90S/MG996R | [`09-pca9685-16ch-servo-driver-i2c`](./09-pca9685-16ch-servo-driver-i2c/) |
| 10 | **ESP32-CAM Wi-Fi Live Snapshot Server** | ESP32-CAM | ESP32-CAM OV2640 2MP + MB Board | [`10-esp32-cam-wifi-snapshot-guide`](./10-esp32-cam-wifi-snapshot-guide/) |
| 07 | **ESP32-C6 SuperMini Wi-Fi 6 & RGB Starter** | ESP32-C6 SuperMini | Wi-Fi 6, BLE 5.3, Zigbee/Thread, Onboard RGB | [`07-esp32-c6-supermini-wifi6-rgb`](./07-esp32-c6-supermini-wifi6-rgb/) |
| 08 | **ESP32-S3 SuperMini Dual-Core & 2MB PSRAM** | ESP32-S3 SuperMini | Dual-Core 240MHz, 2MB PSRAM, Native USB OTG | [`08-esp32-s3-supermini-psram`](./08-esp32-s3-supermini-psram/) |
| 09 | **TB6612FNG Dual MOSFET Motor Driver Robot** | Arduino UNO / ESP32 | TB6612FNG Dual H-Bridge (L298N Upgrade) | [`09-tb6612fng-dual-motor-driver`](./09-tb6612fng-dual-motor-driver/) |

---

## 🛒 Master Starter Hardware BOM (Available in Egypt)

All components used in these guides are standard parts stocked locally in Cairo with nationwide Egypt shipping:

- **Microcontrollers:**
  - [Arduino Uno R3 Board](https://microohm-eg.com/arduino-uno-r3-without-cable/)
  - [ESP32-C3 Mini Wi-Fi BLE5 Development Module](https://microohm-eg.com/esp32-c3-mini-wifi-ble5-development-module-for-iot-applications/)
  - [LILYGO ESP32 OLED V3.0 Development Board](https://microohm-eg.com/lilygo-esp32-oled-v3-0-development-board-wi-fi-bluetooth-wireless-module/)
- **Sensors & Actuators:**
  - [DHT11 Temperature & Humidity Sensor Module](https://microohm-eg.com/dht11-temperature-and-relative-humidity-sensor-module/) / [DHT22 (AM2302)](https://microohm-eg.com/dht22-digital-temperature-and-humidity-sensor-module-am2302/)
  - [HC-SR04 Ultrasonic Range Finder Sensor](https://microohm-eg.com/hc-sr04-ultrasonic-range-finder/)
  - [L298N 2A Dual H-Bridge Motor Driver Module](https://microohm-eg.com/l298n-2a-based-motor-driver-module-good-quality/)
  - [TowerPro SG90 180° Micro Servo Motor](https://microohm-eg.com/towerpro-sg90-1-2kgcm-180-degree-rotation-servo-motor-good-quality/)
  - [1-Channel 5V Solid State Relay Module](https://microohm-eg.com/1-channel-5v-relay-module-solid-state-high-level/)
  - [LCD1602 Parallel Display with Blue Backlight](https://microohm-eg.com/lcd1602-parallel-lcd-display-with-blue-backlight/)
- **Prototyping Essentials & Complete Kits:**
  - [Mini Breadboard 170-Pin SYB-170](https://microohm-eg.com/mini-breadboard-170-pin-syb-170/) & [Jumper Wires 20cm Male-to-Male](https://microohm-eg.com/wires-20-cm-male-to-male-10-wire/)
  - [LED 5mm Red](https://microohm-eg.com/led-red-5mm/) & [220Ω Resistor (0.5W)](https://microohm-eg.com/resistors-220-ohm-1-2-watt/)
  - [Micro Ohm Arduino Uno Explorer Kit](https://microohm-eg.com/micro-ohm-arduino-uno-explorer-kit/)
  - [2WD Smart Robot Car Customizable Kit](https://microohm-eg.com/micro-ohm-arduino-2wd-robot-car-kit/)

---

## 🚀 Getting Started

1. Install **Arduino IDE 2.x** from [arduino.cc](https://www.arduino.cc/en/software).
2. For **ESP32** projects, add the Espressif ESP32 Boards Manager URL in Arduino IDE Preferences and install `esp32` by Espressif Systems.
3. Open any project folder above, follow its **Wiring Table**, upload the `.ino` sketch, and open **Serial Monitor** at `115200` baud.

---

## 🤝 Contributing & Support

Found a bug or want to contribute an Arabic/English university lab example? Open an Issue or Pull Request!

- **Store (EN / AR):** [microohm-eg.com](https://microohm-eg.com) | [microohm-eg.com/ar/](https://microohm-eg.com/ar/)
- **Cairo Pickup Branch:** 31 Selim El-Awal St., 2nd Floor, Sanad Tower, Hadayek El Zaitoun, Cairo
- **License:** MIT
---

## 📖 Micro Ohm Bilingual Engineering Blog & Official Channels

Read our deep Arabic & English hardware guides (wiring tables, comparisons, and FAQs) linked directly to live Cairo stock:

- 🌐 **Engineering Blog (EN / AR):** [microohm-eg.com/blog/](https://microohm-eg.com/blog/) | [microohm-eg.com/ar/blog/](https://microohm-eg.com/ar/blog/)
- 📱 **All Official Social Media Channels:** [microohm-eg.com/social-media/](https://microohm-eg.com/social-media/) *(Facebook, Instagram, Threads, Telegram, YouTube, LinkedIn, TikTok, WhatsApp & Cairo Maps)*
- 🌟 **Complete Guide to Micro Ohm Electronics (Egypt):** [Read Guide](https://microohm-eg.com/micro-ohm-electronics-complete-guide-egypt/)
- ⚡ **ESP32-C6 SuperMini (Wi-Fi 6 + Zigbee + Matter):** [Read Guide](https://microohm-eg.com/esp32-c6-supermini-wifi6-zigbee-guide/)
- 🧠 **ESP32-S3 SuperMini (2MB PSRAM + Edge AI):** [Read Guide](https://microohm-eg.com/esp32-s3-supermini-2mb-psram-guide/)
- 🚀 **ESP32-P4 + C6 Core Module (400MHz RISC-V):** [Read Guide](https://microohm-eg.com/esp32-p4-core-module-wifi6-edge-ai-guide/)
- 🤖 **TB6612FNG vs L298N Motor Driver Comparison:** [Read Guide](https://microohm-eg.com/tb6612fng-vs-l298n-motor-driver-guide/)
- 🔋 **FNIRSI SWM-10 Spot Welder (18650 Packs):** [Read Guide](https://microohm-eg.com/fnirsi-swm-10-portable-spot-welder-18650-guide/)
- 🔥 **OSS TEAM T12-D+ (72W) Digital Soldering Station:** [Read Guide](https://microohm-eg.com/oss-team-t12-d-plus-72w-soldering-station-guide/)
- 🔧 **CJ-019X (60W) Electric Desoldering Pump:** [Read Guide](https://microohm-eg.com/electric-desoldering-pump-cj-019x-guide/)
