// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128a250 Function128a250
// Adapted bodies: none.
#include "FreeFunction_128a250.h"

// Destroy the live elements, free the allocation and clear the range.
void Function128a250(Range_128a250* range)
{
    if (range->first) {
        destroy_128a250(range->first, range->last, range);
        std::allocator<Element_128a250> allocator;
        allocator.deallocate(range->first, range->capacityEnd - range->first);
        range->first = nullptr;
        range->last = nullptr;
        range->capacityEnd = nullptr;
    }
}
