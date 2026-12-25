// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x430850 Function430850
// Adapted bodies: none.
#include "FreeFunction_430850.h"

// Stores a_value into a_state->value08 and returns true if it changed, otherwise returns false.
// NOTE: original function does not check a_state for null.
bool Function430850(State_430850* a_state, std::uint32_t a_value)
{
    if (a_value != a_state->value08) {
        a_state->value08 = a_value;
        return true;
    }
    return false;
}
