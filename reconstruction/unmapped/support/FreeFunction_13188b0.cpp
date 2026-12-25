// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13188b0 Function13188b0
// Adapted bodies: none
#include "FreeFunction_13188b0.h"

// Stores a_value into value121 and marks dirty122 when it was previously zero.
// NOTE: assumes a_state is non-null.
void Function13188b0(State13188b0* a_state, std::uint8_t a_value)
{
    a_state->value121 = a_value;
    if (a_state->dirty122 == 0u) {
        a_state->dirty122 = 1u;
    }
}
