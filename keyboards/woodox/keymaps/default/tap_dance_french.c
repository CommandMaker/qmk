#include "tap_dance_french.h"
#include "keymap_us.h"
#include "quantum.h"
#include "unicode.h"

void dance_e_key(tap_dance_state_t *state, void *user_data) {
    switch (state->count) {
        case 1:
            send_string("'e");
            break;
        case 2:
            send_string("`e");
            break;
        case 3:
            send_string("^e");
            break;
        case 4:
            send_string("\"e");
        default:
            break;
    }
}


void dance_e_key_reset(tap_dance_state_t *state, void *user_data) {
}


void dance_u_key(tap_dance_state_t *state, void *user_data) {
    switch (state->count) {
        case 1:
            send_string("^u");
            break;
        case 2:
            send_string("'u");
            break;
        case 3:
            send_string("\"u");
        default:
            break;
    }
}

void dance_u_key_reset(tap_dance_state_t *state, void *user_data) {
}


void dance_a_key(tap_dance_state_t *state, void *user_data) {
    switch (state->count) {
        case 1:
            send_string("'a");
            break;
        case 2:
            send_string("^a");
            break;
        default:
            break;
    }
}

void dance_a_key_reset(tap_dance_state_t *state, void *user_data) {
}


void dance_i_key(tap_dance_state_t *state, void *user_data) {
    switch (state->count) {
        case 1:
            send_string("^i");
            break;
        case 2:
            send_string("\"i");
        default:
            break;
    }
}

void dance_i_key_reset(tap_dance_state_t *state, void *user_data) {
}



void dance_abk_key(tap_dance_state_t *state, void *user_data) {
    switch (state->count) {
        case 1:
            register_code16(KC_LT);
            break;
        case 2:
            register_code16(KC_GT);
            break;
        default:
            break;
    }
}

void dance_abk_key_reset(tap_dance_state_t *state, void *user_data) {
    switch (state->count) {
        case 1:
            unregister_code16(KC_LT);
            break;
        case 2:
            unregister_code16(KC_GT);
            break;
        default:
            break;
    }
}
