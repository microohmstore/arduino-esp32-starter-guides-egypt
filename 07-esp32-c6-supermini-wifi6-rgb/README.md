# 07 — ESP32-C6 SuperMini Wi-Fi 6 & Onboard RGB LED Starter

Ultra-compact **ESP32-C6 SuperMini (USB Type-C)** starter project demonstrating onboard WS2812 RGB LED control (`GPIO 8`) and Wi-Fi station setup using the Espressif `esp32` v3.x Arduino core.

<div dir="rtl">

مشروع بداية عملي لبوردة **ESP32-C6 SuperMini USB Type-C** (داعمة لـ Wi-Fi 6 و Bluetooth 5.3 LE و Zigbee 3.0 / Thread / Matter) للتحكم في الليد الـ RGB المدمج على البوردة والاتصال بالواي فاي.

</div>

## 🛒 Hardware BOM (Available in Egypt)
- **[ESP32-C6 SuperMini USB Type-C Development Board](https://microohm-eg.com/esp32-c6-supermini-type-c/?utm_source=github&utm_medium=starter_guide&utm_campaign=guide07_esp32c6)** — RISC-V 160MHz, 4MB Flash, Wi-Fi 6, BLE 5.3, Zigbee/Thread
- Standard USB Type-C Data Cable

## ⚙️ Arduino IDE Settings
| Setting | Value |
| :--- | :--- |
| Board | `ESP32C6 Dev Module` |
| USB CDC On Boot | `Enabled` |
| Flash Size | `4MB` |
| Onboard RGB Pin | `GPIO 8` (`rgbLedWrite`) |

## 📄 Code
See [`esp32c6_supermini_starter.ino`](./esp32c6_supermini_starter.ino).