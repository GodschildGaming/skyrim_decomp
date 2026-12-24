// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1193ff0 Function1193ff0
// Adapted bodies: none.
#include "FreeFunction_1193ff0.h"

// Look up the page and resolve the allocation size for its storage class.
std::uint64_t Function1193ff0(Heap_1193ff0* heap, std::uint64_t address)
{
    auto* level = root_1193ff0->entries_1193ff0[address >> 52].child_1193ff0;
    auto* directory = level[(address >> 40) & 0xfff].child_1193ff0;
    auto* table = directory[(address >> 28) & 0xfff].child_1193ff0;
    auto* pages = table[(address >> 20) & 0xff].child_1193ff0;
    auto* page = pages[(address >> 12) & 0xff];
    const unsigned kind = page->kind_1193ff0;
    if (kind <= 7)
        return std::uint64_t(kind + 1) << heap->shift_1193ff0;
    if (kind == 10)
        return PoolSize_1193ff0(&heap->pool_1193ff0, page, address);
    return page->size_1193ff0;
}
