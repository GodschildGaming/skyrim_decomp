// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fe1a0 Function12fe1a0
// Adapted bodies: none.
#include "FreeFunction_12fe1a0.h"

// Reset both sections and release the detached data before notifying the listener.
void Function12fe1a0(State_12fe1a0* state)
{
    auto* data = state->data;
    Reset_12fe1a0(data->first);
    Reset_12fe1a0(data->second);
    auto release = Detach_12fe1a0(state);
    Finish_12fe1a0(release);
// Publish completion to waiting threads.
    _InterlockedExchange8(&state->ready, 1);
    if (state->listener)
        state->listener->notify();
}
