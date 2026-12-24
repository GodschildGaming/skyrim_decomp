// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x79b930 Function79b930
// Adapted bodies: none.
#include "FreeFunction_79b930.h"

// Return the end of inline or heap storage through the output slot, or null if empty.
void*** Function79b930(Array_79b930* array, void*** result)
{
    if (!array->count) {
        *result = nullptr;
        return result;
    }

    auto data = array->capacity < 0 ? array->storage.local : array->storage.heap;
    *result = data + array->count;
    return result;
}
