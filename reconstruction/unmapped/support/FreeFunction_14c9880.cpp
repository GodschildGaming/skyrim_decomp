// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c9880 Function14c9880
// Adapted bodies: none.
#include "FreeFunction_14c9880.h"

// Release each resource and optionally free the backing array.
void Function14c9880(Array14c9880* array, bool freeStorage)
{
    auto** item = array->items;
    if (item) {
        const unsigned count = array->count;
        if (count) {
            unsigned long long remaining = count;
            do {
                auto* resource = *item;
                if (resource) {
// Release the shared reference atomically.
                    if (_InterlockedExchangeAdd(&resource->references, -1) == 1)
                        delete resource;
                }
                ++item;
            } while (--remaining);
        }
        if (freeStorage)
            FreeStorage14c9880(array);
        array->count = 0;
    }
}
