// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13bb7c0 Function13bb7c0
// Adapted bodies: none.
#include "FreeFunction_13bb7c0.h"

// Create a handle and transfer the pending resource unless custom finishing is required.
Result13bb7c0* Function13bb7c0(Factory13bb7c0* factory, Result13bb7c0* result, Request13bb7c0* request)
{
    Prepare13bb7c0(factory, request);
    auto handle = Create13bb7c0(request->width, request->height, request->context);
    if (NeedsFinish13bb7c0(request)) {
        factory->methods->finish(factory, result, handle);
    } else {
        factory->pending.resource->handle = handle;
        result->resource = factory->pending.resource;
        result->owner = factory->pending.owner;
        factory->pending.resource = nullptr;
        factory->pending.owner = nullptr;
    }
    return result;
}
