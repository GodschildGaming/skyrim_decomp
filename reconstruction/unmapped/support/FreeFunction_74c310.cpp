// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x74c310 Function74c310
// CI hash: 0x74c310 ?Function74c310@@YAXPEAUState74c310@@@Z
// Adapted bodies: none.
#include "FreeFunction_74c310.h"

// Reset the flagged value unless it is at or below the threshold.
void Function74c310(State74c310* state)
{
    if ((state->flags & 0x40) && !(state->value <= g_threshold74c310)) {
        state->value = 0.0f;
        state->flags &= ~0x40;
    }
}
