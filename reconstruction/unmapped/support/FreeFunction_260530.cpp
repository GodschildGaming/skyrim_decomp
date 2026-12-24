// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x260530 Function260530
// Adapted bodies: none.
#include "FreeFunction_260530.h"

// Clear all slots and select the initial mode.
State260530* Function260530(State260530* state)
{
    state->mode = 1;
    state->slots[0] = 0;
    state->slots[1] = 0;
    state->slots[2] = 0;
    state->slots[3] = 0;
    state->slots[4] = 0;
    state->slots[6] = 0;
    state->slots[7] = 0;
    state->slots[8] = 0;
    state->slots[5] = 0;
    return state;
}
