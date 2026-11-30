# awesome-lilygo-t-display

EspHub projects and firmware examples for LILYGO T-Display series.

## Supported Boards

| Board ID | Model | SoC | Flash | PSRAM |
|---|---|---|---|---|
| [edge-agent](projects/edge-agent) | ESP-Claw Edge Agent | `lilygo/t-display-s3` | `9751e181-7bbe-4375-8503-5376f27a37de` |
| `lilygo/t-display` | LILYGO T-Display | `esp32` | 4 MB (Quad) | None |
| `lilygo/t-display-s3` | LILYGO T-Display-S3 | `esp32s3` | 16 MB (Quad) | Octal |

## Projects (2)

| Slug | Name | Boards | EspHub Project ID |
|---|---|---|---|
| [edge-agent](projects/edge-agent) | ESP-Claw Edge Agent | `lilygo/t-display-s3` | `9751e181-7bbe-4375-8503-5376f27a37de` |
| [lvgl-music-demo](projects/lvgl-music-demo) | T-Display LVGL Music Demo | `lilygo/t-display` | `eb8458a4-2743-40bd-a471-88ccc37ee3db` |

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

For an in-app **Return to EspHub Bootloader** action, include `eh_agent.h` and call `eh_enter_bootloader()` after `eh_agent_start()` succeeds. The device restarts on success. If the call returns an error, report it in the application.
