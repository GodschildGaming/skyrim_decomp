// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c9a40 Function15c9a40
// Adapted bodies: none.
#include "FreeFunction_15c9a40.h"

// Clear the pending flag after a successful lookup below the usage threshold.
void Function15c9a40(State15c9a40* state, void*, const char**** input, unsigned status)
{
    if (status)
        return;

    Text15c9a40 text;
    text.data = nullptr;
    text.length = 0;
    const char* name = ***input;
    Assign15c9a40(&text, name ? name : Fallback15c9a40, 0);
    if (Find15c9a40(state->pool, &text)) {
        if (static_cast<float>(state->pool->used * 2) >= static_cast<float>(state->limits->threshold))
            return;
        Update15c9a40(state);
        state->pending = false;
    }
}
