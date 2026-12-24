// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a7c50 Function7a7c50
// Adapted bodies: none.
#include "FreeFunction_7a7c50.h"

// Reset both positions and the phase while holding the state lock.
void Function7a7c50(State7a7c50* state)
{
    Guard7a7c50 guard(&state->lock);
    state->previous[0] = g_origin7a7c50[0];
    state->previous[1] = g_origin7a7c50[1];
    state->previous[2] = g_origin7a7c50[2];
    state->current[0] = g_origin7a7c50[0];
    state->current[1] = g_origin7a7c50[1];
    state->current[2] = g_origin7a7c50[2];
    state->phase = 0;
}
