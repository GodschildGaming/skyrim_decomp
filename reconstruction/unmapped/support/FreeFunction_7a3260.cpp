// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a3260 Function7a3260
// CI hash: 0x7a3260 ?Function7a3260@@YAXPEAUState7a3260@@MM@Z
// Adapted bodies: none.
#include "FreeFunction_7a3260.h"

// Apply short transitions immediately and queue longer ones under the lock.
void Function7a3260(State7a3260* state, float value, float duration)
{
    Guard7a3260 guard(&state->lock);
    if (!(duration >= 0.01f)) {
        Guard7a3260 immediate(&state->lock);
        state->current = value;
        state->target = value;
        state->duration = 0.0f;
    } else {
        state->target = value;
        state->duration = duration;
    }
}
