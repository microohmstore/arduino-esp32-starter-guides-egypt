# 06 — ESP32 Wi-Fi Relay Web Controller (IoT Smart Switch)

Hosts a lightweight mobile-friendly web page on your **ESP32** so you can toggle a **5V Solid State Relay Module** from any phone or laptop on the same Wi-Fi network.

## Hardware BOM
- [ESP32-C3 Mini Wi-Fi BLE5 Development Module](https://microohm-eg.com/esp32-c3-mini-wifi-ble5-development-module-for-iot-applications/) (or [LILYGO ESP32 OLED V3.0](https://microohm-eg.com/lilygo-esp32-oled-v3-0-development-board-wi-fi-bluetooth-wireless-module/))
- [1-Channel 5V Solid State Relay Module](https://microohm-eg.com/1-channel-5v-relay-module-solid-state-high-level/)
- [Jumper Wires 20cm M-M](https://microohm-eg.com/wires-20-cm-male-to-male-10-wire/)

> ⚠️ **Electrical Safety Warning:** Never touch AC mains wiring while powered. Test first with a low-voltage DC load or LED before wiring any AC appliance.

## Wiring Table
| Relay Module Pin | ESP32 Pin |
| :--- | :--- |
| `DC+` / `VCC` | `5V` (USB VBUS) |
| `DC-` / `GND` | `GND` |
| `CH1` / `IN` | `GPIO 4` |
