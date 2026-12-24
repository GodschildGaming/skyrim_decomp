// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c7f60 Function14c7f60
// CI hash: 0x14c7f60 ?Function14c7f60@@YAPEAUPair_14c7f60@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_14c7f60.h"

// Replace both shared references, releasing each previous owner after acquiring its replacement.
Pair_14c7f60* Function14c7f60(Pair_14c7f60* target, const Pair_14c7f60* source)
{
    auto* resource = source->resource;
    auto* oldResource = target->resource;
    if (resource != oldResource) {
        if (resource)
// Retain the incoming resource across threads.
            _InterlockedIncrement(&resource->refs);
        target->resource = resource;
// Only the final owner may destroy the resource.
        if (oldResource && _InterlockedExchangeAdd(&oldResource->refs, -1) == 1) {
            destroy_14c7f60(oldResource);
            free_14c7f60(oldResource, 160);
        }
    }

    auto* object = source->object;
    auto* oldObject = target->object;
    if (object != oldObject) {
        if (object)
// Retain the incoming object across threads.
            _InterlockedIncrement(&object->refs);
        target->object = object;
// Only the final owner may dispose of the object.
        if (oldObject && _InterlockedExchangeAdd(&oldObject->refs, -1) == 1)
            oldObject->dispose(1);
    }
    return target;
}
