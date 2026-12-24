// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd4790 Functioncd4790
// Adapted bodies: none.
#include "FreeFunction_cd4790.h"

// Store the end pointer for inline or heap storage, using null for an empty array.
void*** Functioncd4790(Array_cd4790* array, void*** result)
{
    if (!array->count) {
        *result = nullptr;
        return result;
    }

    auto* data = array->mode < 0 ? array->storage.local : array->storage.heap;
    *result = data + array->count;
    return result;
}
