// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122d8d0 Function122d8d0
// Adapted bodies: none.
#include "FreeFunction_122d8d0.h"

// Refresh the metrics and replace the retained resource, releasing its last reference if needed.
void Function122d8d0(State122d8d0* state, Source122d8d0** source, Resource122d8d0** input)
{
    auto* metrics = (*source)->metrics;
    state->initial = metrics->slots->upper(metrics);
    state->limit = FLT_MAX;

    auto* incoming = *input;
    auto* previous = state->resource;
    if (incoming != previous) {
        if (incoming) {
// Retain the replacement before publishing it.
            _InterlockedIncrement(&incoming->references);
        }
        state->resource = incoming;
// Only the last owner destroys the resource.
        if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
            Destroy122d8d0(previous);
            Free122d8d0(previous, 0xb0);
        }
    }

    metrics = (*source)->metrics;
    state->finalValue = metrics->slots->lower(metrics);
}
