// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x321e60 Function321e60
// Adapted bodies: none.
#include "FreeFunction_321e60.h"

// Destroy each entry and optionally release the backing storage.
void Function321e60(Array321e60* array, bool discard)
{
    auto entry = array->data;
    if (entry) {
        unsigned count = array->count;
        if (count) {
            unsigned long long remaining = count;
            do {
                entry->~Entry321e60();
                ++entry;
            } while (--remaining);
        }
        if (discard)
            freeStorage321e60(array);
        array->count = 0;
    }
}
