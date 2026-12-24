// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123d30 Function123d30
// Adapted bodies: none.
#include "FreeFunction_123d30.h"

// Return a retained resource only when opening the input succeeds.
Resource123d30* Function123d30(Factory123d30* factory, void* input)
{
    Guard123d30 guard{factory->table->create(factory, input)};
    if (guard.resource && guard.resource->open(input, 1)) {
// Retain the caller's reference atomically.
        _InterlockedExchangeAdd(&guard.resource->references, 1);
        return guard.resource;
    }
    return nullptr;
}
