// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H

// LED1..5 are active high.
static const pin_t indicators[] = {A9, A10, B4, B3, A8};

void keyboard_post_init_kb(void) {
    for (uint8_t i = 0; i < ARRAY_SIZE(indicators); ++i) {
        setPinOutput(indicators[i]);
        writePinLow(indicators[i]);
    }
    keyboard_post_init_user();
}

void matrix_scan_kb(void) {
    const led_t leds = host_keyboard_led_state();
    writePin(A9, leds.scroll_lock);
    writePin(A10, leds.caps_lock);
    writePin(B4, leds.num_lock);
    writePin(B3, get_highest_layer(layer_state) != 0);
    writePin(A8, leds.caps_lock);
    matrix_scan_user();
}
