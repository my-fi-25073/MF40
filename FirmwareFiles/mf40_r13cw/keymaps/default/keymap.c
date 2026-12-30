// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_ESC, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P, KC_DEL, KC_BSPC,
        KC_TAB, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_ENT, KC_ENT,
        KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_RSFT, KC_UP, KC_DOT,
        KC_LCTL, KC_LGUI, MO(1), KC_SPC, KC_SPC, KC_SPC, KC_SPC, KC_LEFT, KC_DOWN, KC_RGHT
    ),
    [1] = LAYOUT(
        KC_GRV, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_MINS, KC_EQL,
        KC_CAPS, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_SCLN, KC_QUOT,
        _______, KC_F10, KC_F11, KC_F12, KC_LBRC, KC_RBRC, KC_BSLS, KC_SLSH, KC_DOT, _______, KC_PGUP, KC_SLSH,
        _______, KC_LALT, _______, _______, _______, _______, _______, KC_HOME, KC_PGDN, KC_END
    )
};

void keyboard_pre_init_user(void) {
    gpio_set_pin_output(B0);
    gpio_set_pin_output(B1);
    gpio_set_pin_output(B5);
    gpio_set_pin_output(B6);
}

bool led_update_user(led_t state) {
    gpio_write_pin(B0, state.caps_lock);
    gpio_write_pin(B1, state.num_lock);
    gpio_write_pin(B5, state.scroll_lock);
    return true;
}

layer_state_t layer_state_set_user(layer_state_t state) {
    gpio_write_pin(B6, layer_state_cmp(state, 1));
    return state;
}
