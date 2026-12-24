// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x147a670 Function147a670
// Adapted bodies: none.
#include "FreeFunction_147a670.h"

// Check readiness under the lock, then require both slots to be empty.
bool Function147a670(State147a670* state)
{
    bool ready;
    {
        Guard147a670 guard(state->lock147a670);
        ready = Check147a670(state);
    }
    return ready && !state->first147a670 && !state->second147a670;
}
