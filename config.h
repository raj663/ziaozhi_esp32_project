#pragma once

#include <driver/gpio.h>

// Schematic-matched configuration for 1000288515_6.webp (ESP32 DEVKIT V1 DOIT)
#define BOARD_NAME "oceanlabz-esp32-schematic-v3"

// XiaoZhi Backend / Server Target
#define XIAOZHI_SERVER_IP        "49.42.230.191"
#define XIAOZHI_OTA_URL          "https://api.tenclass.net/xiaozhi/ota/"
#define XIAOZHI_WEBSOCKET_URL    "wss://api.tenclass.net/xiaozhi/v1/"

// INMP441 I2S Microphone (VDD -> 3.3V, L/R -> GND)
#define AUDIO_MIC_I2S_GPIO_SCK   GPIO_NUM_33
#define AUDIO_MIC_I2S_GPIO_WS    GPIO_NUM_25
#define AUDIO_MIC_I2S_GPIO_SD    GPIO_NUM_32

// MAX98357A I2S Amplifier (5V/VIN recommended, common GND)
#define AUDIO_SPK_I2S_GPIO_DIN   GPIO_NUM_14
#define AUDIO_SPK_I2S_GPIO_BCLK  GPIO_NUM_26
#define AUDIO_SPK_I2S_GPIO_LRCK  GPIO_NUM_27

// SSD1306 0.96" OLED (128x64 I2C)
#define DISPLAY_I2C_SDA_PIN      GPIO_NUM_21
#define DISPLAY_I2C_SCL_PIN      GPIO_NUM_22
#define DISPLAY_I2C_ADDR_PRIMARY 0x3C
#define DISPLAY_I2C_ADDR_ALT     0x3D
#define DISPLAY_WIDTH            128
#define DISPLAY_HEIGHT           64

// Status LED (220R resistor -> GPIO 18 per 1000288515_6.webp)
#define STATUS_LED_GPIO          GPIO_NUM_18
