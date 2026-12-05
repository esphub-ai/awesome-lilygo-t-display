// SPDX-License-Identifier: MIT
// LILYGO TTGO T8 ESP32-S2 (display version): 1.14" 240x135 ST7789, the BOOT
// button and no programmable LED, so the screen shows a virtual light
// (LED_UI_VIRTUAL_LIGHT in led_ui.h).
#pragma once

#include <stdbool.h>
#include <stdint.h>

#include "led_logic.h"
#include "sdkconfig.h"

#if CONFIG_IDF_TARGET_ESP32S2
// Xinyuan-LilyGO/LilyGo-T-Display-S2 ESP_IDF_Exapmles/main/app_main.c and
// schematic/ESP32_S2-Display.pdf. The backlight is switched by an S8050 NPN
// transistor (active high). The blue LED on the board is a power indicator on
// the IO14-switched rail that also feeds the microSD card and the CH340C, so it
// is left alone.
#define BOARD_NAME "T8 ESP32-S2"
#define PIN_LCD_MOSI 35
#define PIN_LCD_MISO -1
#define PIN_LCD_SCK 36
#define PIN_LCD_CS 34
#define PIN_LCD_DC 37
#define PIN_LCD_RST 38
#define PIN_LCD_BL 33
#define LCD_BL_ON 1
#define PIN_BOOT 0
#define PIN_SD_CS -1
#define LCD_PCLK_HZ (26 * 1000 * 1000)
#else
#error "Unsupported target: build for lilygo/ttgo-t8-s2"
#endif

// Backlight and button GPIOs, then the LCD and the LVGL display driver.
void led_board_init(void);
// Runs LVGL from its own task. Call after the screen is built.
void led_board_start_lvgl(void);
// The board has no programmable LED: the screen is the light (see led_ui.c).
void led_board_led_write(led_rgb_t color, uint8_t level);
bool led_board_boot_pressed(void);
