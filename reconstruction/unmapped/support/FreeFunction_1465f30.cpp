// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1465f30 Function1465f30
// Adapted bodies: none.
#include "FreeFunction_1465f30.h"

// Check readiness under the lock, then require all three slots to be empty.
bool Function1465f30(State1465f30* state)
{
    bool ready;
    {
        Guard1465f30 guard(&state->lock);
        ready = Ready1465f30(state);
    }
    return ready && !state->third && !state->second && !state->first;
}
