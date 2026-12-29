// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H

// The last two arguments are MX13 (non-ISO Backspace) and MX42 (split Shift Fn).
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_ESC,  KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I,    KC_O,   KC_P,    KC_BSLS, KC_ENT,
        KC_TAB,  KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K,    KC_L,   KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_RSFT,
        KC_LCTL, KC_LGUI, KC_LALT, KC_SPC, KC_RALT, MO(1), KC_BSPC,
        KC_BSPC, MO(1)
    ),
    [1] = LAYOUT(
        KC_GRV,  KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_DEL, _______,
        KC_CAPS, KC_MINS, KC_EQL, KC_LBRC, KC_RBRC, KC_HOME, KC_LEFT, KC_DOWN, KC_UP, KC_RGHT, KC_END, KC_DEL,
        _______, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_SLSH,
        _______, KC_F11, KC_F12, _______, _______, _______, KC_DEL,
        KC_DEL, _______
    )
};

// One active-high DIP indicator per layer, in Esc/Q/W/E order.
static const pin_t indicators[] = {B10, B11, A8, B14};

static void show_layer(layer_state_t state) {
    uint8_t layer = get_highest_layer(state | default_layer_state);
    for (uint8_t i = 0; i < ARRAY_SIZE(indicators); ++i) {
        gpio_write_pin_low(indicators[i]);
    }
    if (layer < ARRAY_SIZE(indicators)) {
        gpio_write_pin_high(indicators[layer]);
    }
}

void keyboard_post_init_user(void) {
    for (uint8_t i = 0; i < ARRAY_SIZE(indicators); ++i) {
        gpio_set_pin_output(indicators[i]);
    }
    show_layer(layer_state);
}

layer_state_t layer_state_set_user(layer_state_t state) {
    show_layer(state);
    return state;
}

void suspend_power_down_user(void) {
    for (uint8_t i = 0; i < ARRAY_SIZE(indicators); ++i) {
        gpio_write_pin_low(indicators[i]);
    }
}

void suspend_wakeup_init_user(void) {
    show_layer(layer_state);
}
