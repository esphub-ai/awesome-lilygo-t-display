cmake_minimum_required(VERSION 3.16)
project(FetchEspClaw NONE)

if(POLICY CMP0135)
    cmake_policy(SET CMP0135 NEW)
endif()

find_package(Git REQUIRED)
include(FetchContent)
FetchContent_Declare(esp_claw
    URL https://codeload.github.com/espressif/esp-claw/tar.gz/50072775cfa20d7ce25a9b27591d9d7c8b9dbab5
    URL_HASH SHA256=1a533792c9713772ae02397797e77c1caff33a81c806524147c3fecd475bd105
    SOURCE_DIR "${CMAKE_BINARY_DIR}/esp-claw"
    PATCH_COMMAND "${GIT_EXECUTABLE}" apply --whitespace=nowarn "${CMAKE_CURRENT_LIST_DIR}/esphub.patch")
FetchContent_GetProperties(esp_claw)
if(NOT esp_claw_POPULATED)
    FetchContent_Populate(esp_claw)
endif()

FetchContent_Declare(eh_agent
    GIT_REPOSITORY https://github.com/esphub-ai/esphub-sdk.git
    GIT_TAG "${EH_SDK_TAG}"
    SOURCE_DIR "${CMAKE_BINARY_DIR}/eh_agent")
FetchContent_GetProperties(eh_agent)
if(NOT eh_agent_POPULATED)
    FetchContent_Populate(eh_agent)
endif()

# ESP-Claw's Lua API needs MQTT 1.1.0. Its local component replaces the
# IDF 5.x bundled mqtt component so ESP-Claw and eh_agent use the same ABI.
FetchContent_Declare(esp_mqtt
    URL https://codeload.github.com/espressif/esp-mqtt/tar.gz/1a1e5788a5cf57a0f44a3c6c061407f6c9be1026
    URL_HASH SHA256=22c3c6884fb20963e5db6f56b043e1448a61a85c06c67950406a3766af80aa1f
    SOURCE_DIR "${CMAKE_BINARY_DIR}/mqtt")
FetchContent_GetProperties(esp_mqtt)
if(NOT esp_mqtt_POPULATED)
    FetchContent_Populate(esp_mqtt)
endif()
