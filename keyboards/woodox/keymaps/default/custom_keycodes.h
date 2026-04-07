#ifndef CUSTOM_KEYCODE_H
#define CUSTOM_KEYCODE_H

#include "quantum.h"
#include "quantum_keycodes.h"

/**
 * Custom keycodes for certain french accentuated characters
 * and disable dead keys on certain keys
 */
enum custom_keycodes {
    CK_FRNC = SAFE_RANGE,
    CK_VIMK,
    CK_TMUX,
    CK_QUOT,
    CK_CIRC,
    CK_GRV,
    CK_TILD
};

#endif
