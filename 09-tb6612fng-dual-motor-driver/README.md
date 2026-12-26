# 09 — TB6612FNG Dual MOSFET Motor Driver Robot Starter (L298N Upgrade)

Compact, high-efficiency dual DC motor control using the **TB6612FNG** MOSFET H-Bridge — lower voltage drop, less heat, and longer battery life compared to L298N for line-follower and 2WD robot cars.

<div dir="rtl">

دليل توصيل وكود جاهز لتشغيل موتورين DC باستخدام درايفر **TB6612FNG** (البديل الحديث والأكثر كفاءة لـ L298N بحرارة وفقد جهد أقل بكثير لمشاريع الروبوتات والـ Line Follower).

</div>

## 🔌 Wiring Table (Arduino UNO -> TB6612FNG)
| TB6612FNG Pin | Connection |
| :--- | :--- |
| `VM` | Motor Battery `+` (6V–12V) |
| `VCC` | Arduino `5V` |
| `GND` | Common Ground (Battery `-` + Arduino `GND`) |
| `STBY` | Arduino `D8` (must be `HIGH` to run) |
| `PWMA`, `AIN1`, `AIN2` | `D5` (PWM), `D6`, `D7` |
| `PWMB`, `BIN1`, `BIN2` | `D11` (PWM), `D9`, `D10` |
| `AO1/AO2`, `BO1/BO2` | Motor A & Motor B terminals |

## 🛒 Hardware BOM (Available in Egypt)
- **[TB6612FNG Dual Motor Driver Module](https://microohm-eg.com/motor-driver-tb6612fng-module-performance-ultra-small-volume-3-pi-matching-performance-ultra-l298n/?utm_source=github&utm_medium=starter_guide&utm_campaign=guide09_tb6612fng)**
- **[Arduino UNO R3 Board](https://microohm-eg.com/arduino-uno-r3-ch340g-without-cable/?utm_source=github&utm_medium=starter_guide&utm_campaign=guide09_tb6612fng)**

## 📄 Code
See [`tb6612fng_dual_motor.ino`](./tb6612fng_dual_motor.ino).