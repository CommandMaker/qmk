#include "custom_keycodes.h"
#include "action.h"
#include "action_util.h"
#include "keycodes.h"
#include "keymap_us.h"
#include "modifiers.h"
#include "quantum.h"
#include "quantum_keycodes.h"


bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case CK_FRNC:
            if (!record->event.pressed) return false;

            send_string("'c");
            return false;
        case CK_VIMK:
            if (!record->event.pressed) return false;
            tap_code16(C(KC_W));
            return false;
        case CK_TMUX:
            if (!record->event.pressed) return false;
            tap_code16(C(KC_S));
            return false;
        case CK_QUOT:
            if (!record->event.pressed) return false;
            tap_code16(KC_QUOT);
            tap_code16(KC_SPC);
            return false;
        case CK_CIRC:
            if (!record->event.pressed) return false;
            tap_code16(KC_CIRC);
            tap_code16(KC_SPC);
            return false;
        case CK_GRV:
            if (!record->event.pressed) return false;
            tap_code16(KC_GRV);
            tap_code16(KC_SPC);
            return false;
        case CK_TILD:
            if (!record->event.pressed) return false;
            tap_code16(KC_TILD);
            tap_code16(KC_SPC);
            return false;
        default:
            return true;
    }

    return true;
}
