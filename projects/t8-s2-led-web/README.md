# T8 ESP32-S2 LED Web

A light you control from the BOOT button, a web page or EspHub, on the LILYGO TTGO T8 ESP32-S2 with the 1.14" display (LILYGO's repository for this board is [LilyGo-T-Display-S2](https://github.com/Xinyuan-LilyGO/LilyGo-T-Display-S2)).

The T8 ESP32-S2 has **no programmable LED**. The blue LED is a power indicator on the IO14-switched rail that also powers the microSD card and the CH340C, so the firmware leaves it alone. Instead, **the screen is the light**: a large color disc with a glow ring shows the effect's live color, dimmed by the brightness setting. Next to it are the effect name and position, a brightness bar and the web address.

Pins (from LILYGO's `ESP_IDF_Exapmles/main/app_main.c` and `schematic/ESP32_S2-Display.pdf`, commit `063a939`): LCD MOSI 35, SCK 36, CS 34, DC 37, RST 38, backlight 33 (active high through an S8050), BOOT 0. The console stays on UART0 through the CH340C, like the `esp32s2-4mb-uart` EspHub Bootloader.

## BOOT button

| Action | Result |
|---|---|
| Click | Next effect: Rainbow, Breathe, Solid, Blink, Candle, Off |
| Hold for 0.7 s | Next palette color. Rainbow, Candle and Off switch to Solid so the color shows. |

Settings are saved 2 s after the last change and restored at boot.

## Web page

- LAN: `http://<device-ip>/`, shown on the screen once Wi-Fi is up.
- Anywhere: `https://<device-slug>.esphub.sh` through the EspHub tunnel, signed in with the EspHub account that owns the board. The tunnel, Wi-Fi and lwIP buffers live in the board's 8 MB PSRAM.

The page polls the board every 2 s, so button presses show up in the browser.

### API

| Method | Path | Body | Response |
|---|---|---|---|
| `GET` | `/api/state` | | Status JSON |
| `POST` | `/api/state` | `{"effect":"solid","color":"#00ff88","brightness":50}` or `{"next":"effect"}` / `{"next":"color"}`. Absent fields are kept. | Status JSON, or `400` with `{"ok":false,"error":...}` |

Status JSON: `{"board":"T8 ESP32-S2","effect":"solid","effects":[...],"palette":[...],"color":"#00ff88","brightness":50,"ip":"192.168.1.42","hub":true}`.

## EspHub

- `devices_send` payloads: `"status"`, `"next"`, or the same object as `POST /api/state`. A message with an ID gets the status JSON as its reply (read it with `logs_read`).
- Console command: `led [status|next|effect <name>|color <#rrggbb|next>|brightness <0..100>]`.
- Every change is logged and sent as an `led_state` event with its source (`button`, `web`, `esphub` or `command`).

## Return to EspHub Bootloader

There is no boot-key recovery on this board: holding BOOT (IO0) at power-on starts the ESP32-S2 ROM download mode instead. Use EspHub (`bootloader_enter`) while the board is online.
