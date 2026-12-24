// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x120800 Function120800
// Adapted bodies: none.
#include "FreeFunction_120800.h"

// Initialize unit dimensions and scales and clear the remaining fields.
State_120800* Function120800(State_120800* state)
{
    state->first = 0;
    state->second = 0;
    state->height = 1;
    state->width = 1;
    state->fourth = 0;
    state->third = 0;
    state->scaleY = 1.0f;
    state->offset = 0.0f;
    state->scaleX = 1.0f;
    return state;
}
