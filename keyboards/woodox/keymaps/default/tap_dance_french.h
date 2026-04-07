#ifndef TAP_DANCE_FRENCH_H
#define TAP_DANCE_FRENCH_H

#include QMK_KEYBOARD_H

/*
 * Handle the tap dances keys for the french accents keys
 */

enum tap_dance_keys {
    TD_E,
    TD_A,
    TD_I,
    TD_U,
    TD_ABK
};


void dance_e_key(tap_dance_state_t *state, void *user_data);
void dance_a_key(tap_dance_state_t *state, void *user_data);
void dance_i_key(tap_dance_state_t *state, void *user_data);
void dance_u_key(tap_dance_state_t *state, void *user_data);
void dance_abk_key(tap_dance_state_t *state, void *user_data);


void dance_e_key_reset(tap_dance_state_t *state, void *user_data);
void dance_a_key_reset(tap_dance_state_t *state, void *user_data);
void dance_i_key_reset(tap_dance_state_t *state, void *user_data);
void dance_u_key_reset(tap_dance_state_t *state, void *user_data);
void dance_abk_key_reset(tap_dance_state_t *state, void *user_data);

#endif
