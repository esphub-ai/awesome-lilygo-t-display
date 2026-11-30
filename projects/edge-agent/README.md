# ESP-Claw Edge Agent

ESP-Claw runs its original ESP-IDF Edge Agent and local web UI on the LILYGO T-Display-S3. The board profile displays the clock and network status. Configure Wi-Fi and your language model provider in the web UI. This profile leaves touch disabled, as in the upstream T-Display-S3 defaults.

Installation uses the EspHub 8 MiB application slot and the original FAT images in the `system` and `storage` tail partitions. EspHub seeds the app's single saved station network when its local Wi-Fi configuration is empty. The device provisioning portal remains available and shares credentials saved there with EspHub.

The screenshots came from the native ESP-Claw UI compiled against host LVGL at 320×170. The launcher and Jobs images show interactions with simulated touch. They do not indicate touch support on this board profile.

Firmware copyright belongs to Espressif Systems (Shanghai) CO LTD and its upstream contributors. FetchContent retrieves the pinned source and its Apache-2.0 license. [ESP-Claw source and license](https://github.com/espressif/esp-claw/tree/50072775cfa20d7ce25a9b27591d9d7c8b9dbab5)
