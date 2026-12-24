// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13af50 Function13af50
// Adapted bodies: none.
#include "FreeFunction_13af50.h"

// Destroy live entries, release their allocation and clear the range.
void Function13af50(Range13af50* range)
{
    if (range->first) {
        Destroy13af50(range->first, range->last);
        std::allocator<Entry13af50>().deallocate(range->first, range->limit - range->first);
        range->first = nullptr;
        range->last = nullptr;
        range->limit = nullptr;
    }
}
