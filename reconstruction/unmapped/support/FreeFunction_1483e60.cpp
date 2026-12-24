// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1483e60 Function1483e60
// Adapted bodies: none.
#include "FreeFunction_1483e60.h"

// Check readiness under the lock, then require both slots to be empty.
bool Function1483e60(State_1483e60* state)
{
    bool ready;
    {
        Guard_1483e60 guard(&state->lock);
        ready = check_1483e60(state);
    }
    return ready && !state->second && !state->first;
}
