# sensecap-indicator-lvgl-pro

Firmware for the **Seeed SenseCAP Indicator** (ESP32-S3 + RP2040, 4" 480×480 ST7701 RGB panel), built to learn **LVGL Pro** and to practise embedded/HMI development end to end.

> Status: 🚧 step 1, repo and toolchain only. Nothing to build yet.

## Goal

Replace the stock firmware with my own: a clean board-support layer, an LVGL 9.x UI designed in LVGL Pro, and live air-quality data streamed from the RP2040 sensor coprocessor.

## Roadmap

1. [x] Repo + toolchain (ESP-IDF v5.5.6, esp32s3)
2. [ ] Back up the factory flash
3. [ ] Plain-C display bring-up: own board-support component (ST7701 over SPI init + RGB panel, touch, backlight) on LVGL 9.x + `esp_lvgl_port`
4. [ ] LVGL Pro editor setup
5. [ ] Export LVGL Pro C code into the firmware and bind a subject to live data
6. [ ] ESP32-S3 ↔ RP2040 sensor link (UART)
7. [ ] Air-quality dashboard (CO₂, tVOC, temperature, humidity)
8. [ ] LVGL Pro CLI in GitHub Actions (CI build of UI + firmware)

## Hardware

| Part | Details |
|---|---|
| Main MCU | ESP32-S3 (8 MB flash, 8 MB PSRAM), USB-UART via CH340 |
| Coprocessor | RP2040 (sensors, buzzer, SD card) |
| Display | 480×480 RGB, ST7701S, capacitive touch |

## Toolchain

- ESP-IDF **v5.5.6**: `get_idf` (see below), then `idf.py set-target esp32s3`
- Docker (LVGL Pro editor)

```bash
alias get_idf='. $HOME/esp/v5.5.6/esp-idf/export.sh'
```

## License

[MIT](LICENSE)
