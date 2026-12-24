// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe26770 Functione26770
// CI hash: 0xe26770 ?Functione26770@@YAPEAEPEAUPoole26770@@II@Z
// Adapted bodies: none.
#include "FreeFunction_e26770.h"

// Reserve space from the tail block, growing the pool when needed.
unsigned char* Functione26770(Poole26770* pool, unsigned size, unsigned expanded)
{
    auto block = pool->last;
    unsigned available = pool->remaining;
    if (block && available >= size) {
        expanded = size;
    } else {
        available = expanded > pool->minimum ? expanded : pool->minimum;
        block = heape26770->operations->allocatee26770(heape26770, pool, sizeof(Blocke26770) + available, 0);
        block->next = nullptr;
        block->size = available;
        if (pool->last) {
            pool->last->next = block;
            pool->last->size -= pool->remaining;
        }
        pool->last = block;
        if (!pool->first)
            pool->first = block;
    }
// The allocation extends the trailing data array by the requested capacity.
    auto result = block->data + (static_cast<std::uint64_t>(block->size) - available);
    pool->remaining = static_cast<unsigned short>(available - expanded);
    return result;
}
