// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13d6b30 Function13d6b30
// Adapted bodies: none.
#include "FreeFunction_13d6b30.h"

// Report an unsupported mode or an empty query result.
void Function13d6b30(State13d6b30* state)
{
    if (state->mode <= 3) {
        if (!state->Query13d6b30().size)
            state->table->signal(state, 0x2000000000000ULL);
    } else {
        state->table->signal(state, 0x1000000000001ULL);
    }
}
