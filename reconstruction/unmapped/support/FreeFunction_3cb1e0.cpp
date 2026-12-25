// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3cb1e0 Function3cb1e0
// Adapted bodies: none
#include "FreeFunction_3cb1e0.h"

// Sets index00 to -1, zeroes the remaining fields of a_state, and returns a_state.
// NOTE: original dereferences a_state without a null check.
State_3cb1e0* Function3cb1e0(State_3cb1e0* a_state)
{
    a_state->index00 = -1;
    a_state->zero04 = 0u;
    a_state->zero08 = 0u;
    a_state->zero10 = 0u;
    return a_state;
}
