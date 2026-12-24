// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x865d60 Function865d60
// Adapted bodies: none.
#include "FreeFunction_865d60.h"

// Insert a pointer at the requested position and retain the referenced object.
bool Function865d60(Array865d60* array, unsigned index, Object865d60** source)
{
    bool inserted;
    {
        Adapter865d60 adapter{operations865d60, array};
        inserted = insert865d60(&array->state, &adapter, array->data, array->size, index, sizeof(Object865d60*));
    }
    if (inserted) {
        auto& slot = array->data[index];
        slot = *source;
        auto* object = *source;
        if (object) {
// Retain the shared object atomically.
            _InterlockedIncrement(&object->refs);
        }
        slot = object;
    }
    return inserted;
}
