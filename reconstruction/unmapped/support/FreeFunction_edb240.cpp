// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xedb240 Functionedb240
// Adapted bodies: none.
#include "FreeFunction_edb240.h"

// Release the gate while waiting for the busy flag to clear, then reacquire it.
void Functionedb240(WaitStateedb240* state)
{
    if (*state->flags & 1) {
        setWaitingedb240(state->flags, true);
        ReleaseMutex(state->gate);
        do {
            WaitForSingleObject(state->event, ~0u);
        } while (*state->flags & 1);
        WaitForSingleObject(state->gate, ~0u);
        setWaitingedb240(state->flags, false);
    }
}
