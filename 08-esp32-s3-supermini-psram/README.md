# 08 — ESP32-S3 SuperMini (Dual-Core 240MHz + 2MB PSRAM) Starter

Verify **Dual-Core 240MHz LX7**, **4MB Flash**, **2MB PSRAM**, and the onboard **WS2812 RGB LED** on the **ESP32-S3 SuperMini USB Type-C** board — ready for Edge AI, displays, cameras, and Native USB OTG/HID projects.

<div dir="rtl">

مشروع فحص وتشغيل لبوردة **ESP32-S3 SuperMini USB Type-C** للتأكد من تفعيل الـ **2MB PSRAM** والمعالج ثنائي النواة `240MHz` وتشغيل الـ RGB LED المدمج كقاعدة لمشاريع الشاشات والكاميرات و Edge AI.

</div>

## 🛒 Hardware BOM (Available in Egypt)
- **[ESP32-S3 SuperMini USB Type-C Development Board](https://microohm-eg.com/esp32-s3-supermini-type-c/?utm_source=github&utm_medium=starter_guide&utm_campaign=guide08_esp32s3)** — Dual-Core 240MHz, 4MB Flash, 2MB PSRAM, Native USB OTG/HID

## ⚙️ Arduino IDE Settings
| Setting | Value |
| :--- | :--- |
| Board | `ESP32S3 Dev Module` |
| USB CDC On Boot | `Enabled` |
| PSRAM | `QSPI PSRAM` |
| Flash Size | `4MB` |

## 📄 Code
See [`esp32s3_supermini_psram_demo.ino`](./esp32s3_supermini_psram_demo.ino).