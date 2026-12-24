// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x93fb20 Function93fb20
// Adapted bodies: none.
#include "FreeFunction_93fb20.h"

// Destroy a range and move the remaining elements into its place.
void Function93fb20(Range93fb20* items, unsigned first, unsigned length)
{
    if (length == items->count) {
        if (items->data()) {
            Destroy93fb20(items, 0, items->count);
            items->count = 0;
        }
        return;
    }

    Destroy93fb20(items, first, length);
    unsigned tail = items->count - first - length;
    Shift93fb20(&items->count, items->data(), first, first + length, tail, 32);
    items->count -= length;
}
