// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1421690 Function1421690
// Adapted bodies: none.
#include "FreeFunction_1421690.h"

// Run the guarded check and then require an empty pending slot.
bool Function1421690(State1421690* state)
{
    bool ready;
    {
        Guard1421690 guard(&state->lock);
        ready = check1421690(state);
    }
    return ready && !state->pending;
}
