// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf0e000 Functionf0e000
// Adapted bodies: none.
#include "FreeFunction_f0e000.h"

// Reset the state using the default basis and origin.
Statef0e000* Functionf0e000(Statef0e000* state)
{
    state->position.x = 0;
    state->position.y = 0;
    state->position.z = 0;
    state->offset = g_originf0e000;
    state->flags = 0;
    state->owner = nullptr;
    state->index = 0;
    state->weight = 0;
    state->basis = g_basisf0e000;
    state->position = g_originf0e000;
    return state;
}
