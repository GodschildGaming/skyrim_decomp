// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10db70 Function10db70
// Adapted bodies: none.
#include "FreeFunction_10db70.h"

// Destroy the populated entries and optionally release the backing storage.
void Function10db70(Array_10db70* array, bool freeStorage)
{
    if (array->entries) {
        Entry_10db70* entry = array->entries;
        unsigned count = array->count;
        if (count) {
            std::uint64_t left = count;
            do {
                entry->clear();
                ++entry;
            } while (--left);
        }
        if (freeStorage)
            FreeStorage_10db70(array);
        array->count = 0;
    }
}
