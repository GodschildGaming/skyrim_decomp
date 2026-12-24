// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1235b0 Function1235b0
// Adapted bodies: none.
#include "FreeFunction_1235b0.h"

// Clear the pointers and flags and set both dimensions and scales to one.
State_1235b0* Function1235b0(State_1235b0* state)
{
    state->first = nullptr;
    state->second = nullptr;
    state->width = state->height = 1;
    state->third = state->fourth = nullptr;
    state->scaleY = 1.0f;
    state->flags = 0;
    state->scaleX = 1.0f;
    return state;
}
