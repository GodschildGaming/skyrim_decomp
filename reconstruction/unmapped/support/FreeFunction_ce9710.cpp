// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce9710 Pool_ce9710::Pool_ce9710
// Adapted bodies: none.
#include "FreeFunction_ce9710.h"

// Initializes the pool with an 8-byte-aligned block size and, when a_alloc is
// non-null, preallocates pages under a_alloc->lock until sub.count reaches
// a_initialBlocks or allocation fails.
Pool_ce9710::Pool_ce9710(
    Allocator_ce9710* a_alloc,
    std::uint32_t a_blockSize,
    std::uint32_t a_initialBlocks)
    : sub()
    , allocator(a_alloc)
    , initialBlocks(a_initialBlocks)
{
    sub.blockSize = (a_blockSize + 7u) & ~7u;
    if (a_alloc == nullptr) {
        return;
    }

    LockGuard_ce9710 guard(&a_alloc->lock);
    std::uint64_t tag = 0;
    while (sub.count < a_initialBlocks) {
        void* page = AllocPage_ce9710(a_alloc, &tag, true);
        if (page == nullptr) {
            break;
        }
        AddPage_ce9710(&sub, page, tag);
    }
}
