# awesome-lilygo-t-display

EspHub projects and firmware examples for LILYGO T-Display series.

## On EspHub

[EspHub](https://esphub.ai) gives coding agents such as Claude Code, Codex, and Cursor MCP tools to build, wirelessly OTA-flash, roll back, and remotely access ESP32 boards. The projects in this repository are published to the EspHub catalog and can be installed over the air.

- **Board pages:** [LILYGO T-Display-S3](https://esphub.ai/boards/lilygo/t-display-s3) · [LILYGO T-Display](https://esphub.ai/boards/lilygo/t-display) · [LILYGO TTGO T8 ESP32-S2](https://esphub.ai/boards/lilygo/ttgo-t8-s2)
- **Project pages:** [ESP-Claw Edge Agent](https://esphub.ai/projects/esp-claw-edge-agent) · [LILYGO LVGL Music Demo](https://esphub.ai/projects/lilygo-lvgl-music-demo) · [T8 ESP32-S2 LED Web](https://esphub.ai/projects/t8-esp32-s2-led-web)
- **Compare:** [ESP32-S3 boards with display](https://esphub.ai/boards/best/esp32-s3-display)
- **Browse:** [All LILYGO boards](https://esphub.ai/boards/lilygo) · [All ESP32 boards](https://esphub.ai/boards) · [All projects](https://esphub.ai/projects)

## Supported Boards

| Board ID | Model | SoC | Flash | PSRAM |
|---|---|---|---|---|
| [edge-agent](projects/edge-agent) | ESP-Claw Edge Agent | `lilygo/t-display-s3` | `9751e181-7bbe-4375-8503-5376f27a37de` |
| `lilygo/t-display` | LILYGO T-Display | `esp32` | 4 MB (Quad) | None |
| `lilygo/t-display-s3` | LILYGO T-Display-S3 | `esp32s3` | 16 MB (Quad) | Octal |
| `lilygo/ttgo-t8-s2` | LILYGO TTGO T8 ESP32-S2 (1.14" display, LILYGO repo `LilyGo-T-Display-S2`) | `esp32s2` | 4 MB (Quad) | 8 MB (Quad) |

## Projects (3)

| Slug | Name | Boards | EspHub Project ID |
|---|---|---|---|
| [edge-agent](projects/edge-agent) | ESP-Claw Edge Agent | `lilygo/t-display-s3` | `9751e181-7bbe-4375-8503-5376f27a37de` |
| [lvgl-music-demo](projects/lvgl-music-demo) | T-Display LVGL Music Demo | `lilygo/t-display` | `eb8458a4-2743-40bd-a471-88ccc37ee3db` |
| [t8-s2-led-web](projects/t8-s2-led-web) | T8 ESP32-S2 LED Web | `lilygo/ttgo-t8-s2` | `2c01ea0a-67ce-4ef9-96b9-26fc3ec43c8f` |

## Local Validation & Build

```bash
npm run validate
npm test
python3 scripts/build.py --all --out dist
```

## Return to EspHub Bootloader

Hold the listed button while powering on the board. Keep it pressed until the application samples it at startup.

| Board | Button |
|---|---|
| `lilygo/t-display` | IO35 (right button) |
| `lilygo/t-display-s3` | PIN_BUTTON_2 |
| `lilygo/ttgo-t8-s2` | None: IO0 (BOOT) at power-on starts the ROM download mode. Use EspHub `bootloader_enter`. |

For an in-app **Return to EspHub Bootloader** action, include `eh_agent.h` and call `eh_enter_bootloader()` after `eh_agent_start()` succeeds. The device restarts on success. If the call returns an error, report it in the application.
