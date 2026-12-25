// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x545070 Function545070
// Adapted bodies: none.
#include "FreeFunction_545070.h"

// Clear active entries and optionally release the backing storage.
void Function545070(Array_545070* array, bool releaseStorage)
{
    if (array->data()) {
        const unsigned count = array->size;
        auto entry = array->data();
        if (count) {
            unsigned long long remaining = count;
            do {
                entry->~Entry_545070();
                ++entry;
            } while (--remaining);
        }
        if (releaseStorage) {
            Free_545070(array);
        }
        array->size = 0;
    }
}
