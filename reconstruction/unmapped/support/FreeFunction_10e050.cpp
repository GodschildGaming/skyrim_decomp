// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10e050 Function10e050
// Adapted bodies: none.
#include "FreeFunction_10e050.h"

// Release each payload and optionally discard the backing storage.
void Function10e050(Array10e050* array, bool discard)
{
    Item10e050* item = array->items;
    if (!item)
        return;

    if (unsigned count = array->count) {
        std::uint64_t remaining = count;
        do {
            item->clear10e050();
            ++item;
        } while (--remaining);
    }
    if (discard)
        freeArray10e050(array);
    array->count = 0;
}
