// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139e70 Function139e70
// Adapted bodies: none.
#include "FreeFunction_139e70.h"

// Destroy the live records and release all reserved storage.
void Function139e70(Range139e70* range)
{
    if (range->first) {
        destroy139e70(range->first, range->last);
        std::allocator<Record139e70> allocator;
        allocator.deallocate(range->first, range->limit - range->first);
        range->first = nullptr;
        range->last = nullptr;
        range->limit = nullptr;
    }
}
