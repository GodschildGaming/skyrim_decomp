// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14cd4a0 Function14cd4a0
// Adapted bodies: none.
#include "FreeFunction_14cd4a0.h"

// Dispatch the argument under the recursive lock.
void Function14cd4a0(State_14cd4a0* state, void* argument)
{
    Guard_14cd4a0 guard(&state->lock);
    state->handler->dispatch(&state->handler, argument);
}
