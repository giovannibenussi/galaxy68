/* Copyright 2023 Yiancar-Designs
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#include QMK_KEYBOARD_H
#include "../../lib/rdr_lib/rdr_common.h"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_tkl_ansi(
        QK_GESC, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,     KC_6,     KC_7,    KC_8,    KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,  KC_DEL,   KC_END,   KC_MUTE,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,     KC_Y,     KC_U,    KC_I,    KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,  KC_PGUP,  KC_PGDN,
        KC_CAPS, LCMD_T(KC_A), LCTL_T(KC_S), LOPT_T(KC_D),    LSFT_T(KC_F), KC_G,     KC_H,    LSFT_T(KC_J), LOPT_T(KC_K), LCTL_T(KC_L),     KC_BSPC,  KC_QUOT,            KC_ENT,
        KC_LSFT,          KC_Z,    KC_X,    KC_C,    LT(4, KC_V),     KC_B,     KC_N,    KC_M,    KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,  KC_UP,
        KC_LCTL, KC_LALT, KC_LGUI,                   KC_SPC,                               KC_RALT,  MO(2),              KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT
    ),
    [1] = LAYOUT_tkl_ansi(
        QK_GESC, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,     KC_6,     KC_7,    KC_8,    KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,  KC_DEL,   KC_END,   KC_MUTE,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,     KC_Y,     KC_U,    KC_I,    KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,  KC_PGUP,  KC_PGDN,
        KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,     KC_H,     KC_J,    KC_K,    KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,
        KC_LSFT,          KC_Z,    KC_X,    KC_C,    KC_V,     KC_B,     KC_N,    KC_M,    KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,  KC_UP,
        KC_LCTL, KC_LALT, KC_LGUI,                   KC_SPC,                               KC_RGUI,  MO(3),              KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT
    ),
    [2] = LAYOUT_tkl_ansi(
        KC_GRV,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,    KC_F6,    KC_F7,   KC_F8,   KC_F9,    KC_F10,   KC_F11,   KC_F12,   RGB_RTOG, KC_INS,   KC_DEL,   KC_MUTE,
        KC_TAB,  MD_BLE1, MD_BLE2, MD_BLE3, MD_24G,  KC_T,     SIDE_MOD, TIME_ST, RGB_SAD, RGB_SAI,  KC_P,     KC_LBRC,  KC_RBRC,  RGB_HUI,  KC_HOME,  KC_END,
        KC_CAPS, TO(0),   TO(1),   KC_D,    KC_F,    KC_G,     QK_DEB,   KC_J,    KC_K,    KC_L,     KC_SCLN,  KC_QUOT,            RGB_MOD,
        KC_LSFT,          KC_Z,    KC_X,    KC_C,    KC_V,     QK_BAT,   KC_N,    KC_M,    KC_COMM,  KC_DOT,   KC_SLSH,            LOGO_MOD, RGB_VAI,
        CHAG_K,  QK_WLO,  KC_LALT,                   EE_CLR,                               KC_RALT,  KC_NO,              KC_RCTL,  RGB_SPD,  RGB_VAD,  RGB_SPI
    ),
    [3] = LAYOUT_tkl_ansi(
        KC_GRV,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,    KC_F6,    KC_F7,   KC_F8,   KC_F9,    KC_F10,   KC_F11,   KC_F12,   RGB_RTOG, KC_INS,   KC_DEL,   KC_MUTE,
        KC_TAB,  MD_BLE1, MD_BLE2, MD_BLE3, MD_24G,  KC_T,     SIDE_MOD, TIME_ST, RGB_SAD, RGB_SAI,  KC_P,     KC_LBRC,  KC_RBRC,  RGB_HUI,  KC_HOME,  KC_END,
        KC_CAPS, TO(0),   TO(1),   KC_D,    KC_F,    KC_G,     QK_DEB,   KC_J,    KC_K,    KC_L,     KC_SCLN,  KC_QUOT,            RGB_MOD,
        KC_LSFT,          KC_Z,    KC_X,    KC_C,    KC_V,     QK_BAT,   KC_N,    KC_M,    KC_COMM,  KC_DOT,   KC_SLSH,            LOGO_MOD, RGB_VAI,
        CHAG_K,  QK_WLO,  KC_LGUI,                   EE_CLR,                               KC_RGUI,  KC_NO,              KC_RCTL,  RGB_SPD,  RGB_VAD,  RGB_SPI
    ),
    [4] = LAYOUT_tkl_ansi(
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_LEFT_PAREN, KC_RIGHT_PAREN, KC_MINUS, KC_EQUAL, KC_TRNS, KC_TRNS, KC_TRNS,  KC_TRNS,  KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_ASTERISK, KC_ASTERISK, KC_LEFT_CURLY_BRACE, KC_RIGHT_CURLY_BRACE, KC_QUOTE, KC_TRNS, KC_TRNS,            KC_TRNS,
        KC_TRNS,          KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_QUESTION, KC_TRNS, KC_SLASH, KC_LEFT_ANGLE_BRACKET, KC_RIGHT_ANGLE_BRACKET,            KC_TRNS,  KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS,                   KC_ENTER,                             KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS
    ),
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][2] = {
    [0] = { ENCODER_CCW_CW(KC_AUDIO_VOL_DOWN, KC_AUDIO_VOL_UP) },
    [1] = { ENCODER_CCW_CW(KC_AUDIO_VOL_DOWN, KC_AUDIO_VOL_UP) },
    [2] = { ENCODER_CCW_CW(RGB_VAD, RGB_VAI) },
    [3] = { ENCODER_CCW_CW(RGB_VAD, RGB_VAI) },
    [4] = { ENCODER_CCW_CW(KC_AUDIO_VOL_DOWN, KC_AUDIO_VOL_UP) }
};
#endif


