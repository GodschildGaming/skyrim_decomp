// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x117db0 Function117db0
// Adapted bodies: none.
#include "FreeFunction_117db0.h"

// Destroy and release the old range before adopting replacement storage.
void Function117db0(Vector117db0* items, Item117db0* replacement, std::size_t size, std::size_t capacity)
{
    auto& first = items->first;
    auto& last = items->last;
    auto& limit = items->limit;
    if (first) {
        Destroy117db0(first, last);
        std::allocator<Item117db0> allocator;
        allocator.deallocate(first, limit - first);
    }
    first = replacement;
    last = replacement + size;
    limit = replacement + capacity;
}
