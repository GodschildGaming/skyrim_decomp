// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe858a0 Functione858a0
// Adapted bodies: none.
#include "FreeFunction_e858a0.h"

// Reset the bounds and release both backing buffers.
void Functione858a0(Statee858a0* state)
{
    state->count = 0;
    state->first.size = 0;
    state->second.size = 0;
    state->x = 0x7fffffff;
    state->y = 0x7fffffff;
    state->width = 0;
    state->height = 0;
    state->left = 0x7fffffff;
    state->top = 0x7fffffff;
    state->right = -0x7fffffff;
    state->bottom = -0x7fffffff;
    state->offset = 0;
    state->length = 0;
    Cleare858a0(&state->count);

    state->first.Releasee858a0();
    state->second.Releasee858a0();
}
