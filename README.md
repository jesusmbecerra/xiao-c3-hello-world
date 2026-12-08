# XIAO ESP32-C3 Hello World

Initial PlatformIO bring-up and serial verification project for the **Seeed Studio XIAO ESP32-C3** (RISC-V) on Ubuntu Linux using VS Code.

## Hardware & Environment
- **MCU:** Seeed Studio XIAO ESP32-C3
- **Connection:** Native USB-C (`/dev/ttyACM0` on Linux)
- **Framework:** Arduino via PlatformIO (`seeed_xiao_esp32c3`)
- **Serial Monitor Baud Rate:** `115200`

## Purpose
Verify USB-CDC serial output, CPU frequency reporting, and GPIO toggling on `D0` before moving on to HUB12 LED matrix drivers and custom CNC-fabricated PCBs.
