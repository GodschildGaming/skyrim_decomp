// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ea860 Function5ea860
// Adapted bodies: none.
#include "FreeFunction_5ea860.h"

// Remove the first matching pointer and report whether it was present.
bool Function5ea860(Array5ea860* array, void* const* key)
{
    unsigned found = ~0u;
    for (unsigned i = 0; i < array->count; ++i) {
        if (found != ~0u)
            break;
        auto data = array->storage < 0 ? array->local : array->heap;
        if (data[i] == *key)
            found = i;
    }
    if (found != ~0u)
        Erase5ea860(array, found, 1);
    return found != ~0u;
}
