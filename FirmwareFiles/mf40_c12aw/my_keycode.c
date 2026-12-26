// SPDX-License-Identifier: GPL-2.0-or-later
// Castor OS shortcuts, in via.json customKeycodes order.
#include "my_keycode.h"

bool process_my_custom_keycodes(uint16_t keycode, bool pressed, os_variant_t host) {
    bool win = host == OS_WINDOWS;
    uint16_t held;
    switch (keycode) {
        case MC_LCMD: held = win ? KC_LCTL : KC_LGUI; break;
        case MC_LCTL: held = win ? KC_LGUI : KC_LCTL; break;
        case WO_LEFT: held = win ? C(KC_LEFT) : A(KC_LEFT); break;
        case WO_RGHT: held = win ? C(KC_RGHT) : A(KC_RGHT); break;
        default:
            if (keycode < GO_LEFT || keycode > VC_UFDR) return true;
            if (!pressed) return false;
            switch (keycode) {
                case GO_LEFT: tap_code16(win ? G(C(KC_LEFT)) : C(KC_LEFT)); break;
                case GO_RGHT: tap_code16(win ? G(C(KC_RGHT)) : C(KC_RGHT)); break;
                case GO_UP:   tap_code16(win ? G(KC_TAB) : C(KC_UP)); break;
                case OS_LANG: tap_code16(win ? KC_RALT : C(KC_SPC)); break;
                case OS_PSCR: tap_code16(win ? G(S(KC_S)) : G(S(KC_4))); break;
                case VS_BRCK: tap_code16(win ? C(A(KC_PAUS)) : KC_PAUS); break;
                default: {
                    static const uint8_t keys[] = {KC_0, KC_J, KC_LBRC, KC_RBRC};
                    uint8_t next = keys[keycode - VC_FLDA];
                    tap_code16(win ? C(KC_K) : G(KC_K));
                    tap_code16(win ? C(next) : G(next));
                }
            }
            return false;
    }
    if (pressed) register_code16(held);
    else unregister_code16(held);
    return false;
}
