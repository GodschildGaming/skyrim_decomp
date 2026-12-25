// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b2b30 Function3b2b30
// Adapted bodies: none
#include "FreeFunction_3b2b30.h"

// Resets value54 to 0 and returns false when it exceeds 0x11, otherwise returns true.
// NOTE: dereferences a_state without a null check.
bool Function3b2b30(State3b2b30* a_state)
{
    if (a_state->value54 > 0x11u) {
        a_state->value54 = 0u;
        return false;
    }
    return true;
}
