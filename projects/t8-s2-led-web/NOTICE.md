# Notice

The board details in `led_web/led_board.h` and `led_web/led_board.c` come from LILYGO's ESP-IDF example for this board. No upstream source file is copied.

- Pins, the ST7789 initialisation sequence (`lcd_init()`), and the landscape MADCTL value and RAM offsets (`setRotation(1)`) from [Xinyuan-LilyGO/LilyGo-T-Display-S2](https://github.com/Xinyuan-LilyGO/LilyGo-T-Display-S2/tree/063a93986aa51c046cb7c9ef84cfed9189d15486) at commit `063a93986aa51c046cb7c9ef84cfed9189d15486`, `ESP_IDF_Exapmles/main/app_main.c`, checked against `schematic/ESP32_S2-Display.pdf` in the same commit.

That repository has no `LICENSE` file, and these files carry no licence or copyright notice. They are published by LILYGO (ShenZhen XinYuan Electronic Technology Co., Ltd).

The rest of the firmware (`led_logic.c`, `led_ui.c`, `led_web_app.c`, `web_ui.html`) is shared with `projects/t-dongle-led-web` in [esphub-ai/awesome-lilygo-t-dongle](https://github.com/esphub-ai/awesome-lilygo-t-dongle) under the MIT License.
