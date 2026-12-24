// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14eec10 Function14eec10
// Adapted bodies: none.
#include "FreeFunction_14eec10.h"

// Refresh the queue around selection of the primary or fallback value under a read lock.
void Function14eec10(State14eec10* state)
{
    ReadGuard14eec10 guard(&g_lock14eec10);
    refresh14eec10(state->queue);
    if (state->primary)
        select14eec10(state->queue, state->primary);
    else
        select14eec10(state->queue, state->fallback);
    refresh14eec10(state->queue);
}
