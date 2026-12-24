// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x121d50 Function121d50
// Adapted bodies: none.
#include "FreeFunction_121d50.h"

// Release the previous buffer and install the supplied range.
void Function121d50(void*, void** data, std::size_t size, std::size_t capacity)
{
    auto& range = g_range121d50;
    if (range.first)
        std::allocator<void*>().deallocate(range.first, range.limit - range.first);
    range.first = data;
    range.last = data + size;
    range.limit = data + capacity;
}
