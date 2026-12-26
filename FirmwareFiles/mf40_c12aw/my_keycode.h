#pragma once

#include "quantum.h"
#include "os_detection.h"

enum my_keymap_layers
{
    LAYER_BASE = 0,
    LAYER_LOWER,
    LAYER_RAISE,
    LAYER_POINTER,
    LAYER_EXTRA,
    LAYER_EXTRA2,
};

#define LOWER MO(LAYER_LOWER)
#define RAISE MO(LAYER_RAISE)
#define LO_COMM LT(LAYER_LOWER, KC_COMM)
#define RA_DOT LT(LAYER_RAISE, KC_DOT)
#define PT_SLSH LT(LAYER_POINTER, KC_SLSH)
#define EX_SPC LT(LAYER_EXTRA, KC_SPC)
#define EX_ENT LT(LAYER_EXTRA, KC_ENT)
#define RS_SPC RSFT_T(KC_SPC)
#define EXTRA2 MO(LAYER_EXTRA2)

// 커스텀 키코드 정의
enum my_keycodes
{
    GO_LEFT = QK_KB_0, // ctrl + left, left desktop, win ctrl <
    GO_RGHT,           // ctrl + right, right desktop, win ctrl >
    GO_UP,             // ctrl + up, mission control, win tab

    WO_LEFT, // next word
    WO_RGHT, // prev word
    OS_LANG, // change language, ctrl + space at mac, right alt at window
    OS_PSCR,

    MC_LCMD, // work lcmd on mac, lctl on win
    MC_LCTL, // work lctl on mac, lgui on win

    VS_BRCK, // visual studio put break point
    VC_FLDA, // visual studio code fold all
    VC_UFDA, // visual studio code unfold all
    VC_FLDR, // visual studio code fold recursive
    VC_UFDR, // visual studio code unfold recursive
};

// 핸들러 진입점: 처리했다면 false 반환(상위 처리 중단), 미처리면 true 반환
bool process_my_custom_keycodes(uint16_t keycode, bool pressed, os_variant_t host);
