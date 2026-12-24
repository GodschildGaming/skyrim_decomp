// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10054a0 Function10054a0
// Adapted bodies: none.
#include "FreeFunction_10054a0.h"

// Release the buffer and restore the empty state and default coordinates.
void Function10054a0(State_10054a0* state)
{
    if (state->buffer) {
        if (status_10054a0 != 2)
            initialize_10054a0(&pool_10054a0, &status_10054a0);
        release_10054a0(&pool_10054a0, state->buffer, true);
        state->buffer = nullptr;
    }
    state->cursor = nullptr;
    state->first = nullptr;
    state->last = nullptr;
    state->limit = nullptr;
    state->count = 0;
    state->x = defaults_10054a0[0];
    state->y = defaults_10054a0[1];
    state->z = defaults_10054a0[2];
    state->flags = 0;
}
