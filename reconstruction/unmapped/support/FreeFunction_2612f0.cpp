// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2612f0 Function2612f0
// Adapted bodies: none.
#include "FreeFunction_2612f0.h"

// Returns value_d4 divided by gDivisor_2612f0 when bit 0 of flags_dc is set, otherwise returns value_d4.
float Function2612f0(const State_2612f0* a_state)
{
    const float value = a_state->value_d4;
    if ((a_state->flags_dc & 1u) != 0u) {
        return value / gDivisor_2612f0;
    }
    return value;
}
