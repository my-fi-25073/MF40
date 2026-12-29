#pragma once

// LED Pins: B0(LED1), B1(LED2), B5(LED3), B6(LED4)
// mf40_r13ah_v2 shares this file and uses B3(LED3), B4(LED4)

// // LED Indicators 설정
// #define LED_1_PIN B0
// #define LED_2_PIN B1
// #define LED_3_PIN B5 // v2: B3
// #define LED_4_PIN B6 // v2: B4

// // LED가 켜질 때의 핀 상태 (1: HIGH, 0: LOW)
// #define LED_PIN_ON_STATE 1

/* 백라이트 설정 - 현재 비활성화 */
// #define BACKLIGHT_PIN A6
// #define BACKLIGHT_LEVELS 1

#define DYNAMIC_KEYMAP_LAYER_COUNT 6
#define VIA_EEPROM_CUSTOM_CONFIG_SIZE 32
#define EECONFIG_KB_DATA_SIZE VIA_EEPROM_CUSTOM_CONFIG_SIZE
#define VIA_FIRMWARE_VERSION 0x00000001

#define USB_POLLING_INTERVAL_MS 1
