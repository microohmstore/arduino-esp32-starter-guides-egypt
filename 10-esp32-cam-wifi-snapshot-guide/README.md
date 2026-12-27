# 10 — ESP32-CAM (OV2640 2MP) Wi-Fi Live Snapshot Server

Minimal, reliable Wi-Fi camera HTTP server for the **AI-Thinker ESP32-CAM** board — open `http://<ESP32_IP>/capture` in any browser or phone to grab an instant JPEG snapshot (plus flash LED toggle!).

## Hardware BOM (Available in Egypt)
- [ESP32-CAM Wi-Fi & Bluetooth Module with OV2640 2MP Camera](https://microohm-eg.com/esp32-cam-wifi-module-bluetooth-with-ov2640-camera-module-2mp-for-face-recognization/)
- [ESP32-CAM-MB Micro USB Download Board](https://microohm-eg.com/esp32-cam-mb-micro-usb-download-module-for-esp32-cam-development-board/) (recommended for effortless 1-click USB flashing!)

## Arduino IDE Board Settings
- Board: **AI Thinker ESP32-CAM**
- Partition Scheme: **Huge APP (3MB No OTA / 1MB SPIFFS)**
- Note: Use a clean **5V 2A** power source — weak USB cables cause brownout resets when Wi-Fi + camera start.
