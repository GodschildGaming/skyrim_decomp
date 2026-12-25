// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbeee0 Functiondbeee0
// Adapted bodies: none.
#include "FreeFunction_dbeee0.h"

// Zeroes first00, flag04, and second08 on a_state and returns a_state.
// NOTE: original function does not check a_state for null.
State_dbeee0* Functiondbeee0(State_dbeee0* a_state)
{
    a_state->first00 = 0u;
    a_state->flag04 = 0u;
    a_state->second08 = 0u;
    return a_state;
}
