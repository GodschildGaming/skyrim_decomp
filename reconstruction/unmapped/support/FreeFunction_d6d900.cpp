// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6d900 Functiond6d900
// Adapted bodies: none.
#include "FreeFunction_d6d900.h"

// Grow the array and create a missing entry before updating its value.
void Functiond6d900(Arrayd6d900* array, int index, void* value)
{
    array->valid = false;
    if (index >= array->count)
        growd6d900(array, index + 1);

    if (!array->entries[index]) {
        unsigned tag = 323;
        void* storage = (*allocatorD6d900)->requestStorage(allocatorD6d900, array, sizeof(Entryd6d900), &tag);
        array->entries[index] = storage ? new (storage) Entryd6d900 : nullptr;
    }
    updated6d900(array->entries[index], value);
}
