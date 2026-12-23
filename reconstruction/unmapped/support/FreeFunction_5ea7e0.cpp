// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ea7e0 Function5ea7e0
// Adapted bodies: none.

#include "FreeFunction_5ea7e0.h"

// Remove the first occurrence of the requested pointer.
bool Function5ea7e0(Array5ea7e0* array, void* const* value)
{
    unsigned index = ~0u;
    const unsigned count = array->count;
    for (unsigned i = 0; i < count && index == ~0u; ++i) {
        auto data = array->capacity < 0 ? array->storage.local : array->storage.heap;
        if (data[i] == *value)
            index = i;
    }
    if (index != ~0u)
        erase5ea7e0(array, index, 1);
    return index != ~0u;
}
