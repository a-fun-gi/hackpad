// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
// keymaps:
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /* __   __   __   __
    * |A | |B | |C | |D |
    *  --   --   --   --
    */ 
    [0] = LAYOUT(
        KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE
    )
};
//encoder mapping:
#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [0] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) }
};
#endif
//oled settings:
#ifdef OLED_ENABLE
bool oled_task_user(void) {
    oled_write_P(PSTR("Layer: "), false);
    switch (get_highest_layer(layer_state)) {
        case 0:
            oled_write_ln_P(PSTR("Media"), false);
            break;
        default:
            oled_write_ln_P(PSTR("Other"), false);
    }
    return false;
}
#endif

