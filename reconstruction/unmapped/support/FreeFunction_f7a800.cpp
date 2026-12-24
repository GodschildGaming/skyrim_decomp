// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf7a800 Functionf7a800
// Adapted bodies: none.
#include "FreeFunction_f7a800.h"
#include <intrin.h>

// Update the value and drop any cached resource, releasing its last reference.
void Functionf7a800(State_f7a800* state, float value)
{
    state->value = value;
    Resource_f7a800* resource = state->resource;
    if (resource) {
        state->index = 0xffff;
        state->resource = nullptr;
// Atomically claim final release across threads.
        if (_InterlockedExchangeAdd(&resource->references, -1) == 1)
            resource->release();
    }
}
