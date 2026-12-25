// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce5ef0 Functionce5ef0
// Adapted bodies: none
#include "FreeFunction_ce5ef0.h"

// Commits additional 64 KiB-aligned pages for a_heap to satisfy a_size bytes, extending an unused tail block when present, and returns the resulting block or null on failure.
Block_ce5ef0* Functionce5ef0(Heap_ce5ef0* a_heap, std::size_t a_size)
{
    // NOTE: original function does not check a_heap for null.
    Block_ce5ef0* block = a_heap->tail30;
    const bool reuseTail = (block != nullptr) && ((block->size00 & 1u) == 0u);
    const std::uintptr_t commitEnd = a_heap->commitEnd20;
    if (!reuseTail) {
        block = reinterpret_cast<Block_ce5ef0*>(commitEnd);
    }
    const std::uintptr_t limit = a_heap->reserveEnd258 & ~static_cast<std::uintptr_t>(0xFFFFu);
    const std::uintptr_t base = reinterpret_cast<std::uintptr_t>(block);
    const std::uintptr_t newEnd = (base + a_size + 0x10017u) & ~static_cast<std::uintptr_t>(0xFFFFu);
    const std::size_t commitSize = newEnd - commitEnd;
    if (newEnd > limit) {
        return nullptr;
    }
    if (g_commitPages_ce5ef0(reinterpret_cast<void*>(commitEnd), commitSize, 0x1000u, 0x04u) == nullptr) {
        return nullptr;
    }

    if (reuseTail) {
        Unlink_ce5ef0(a_heap, block, block->size00);
    } else {
        a_heap->tail30 = block;
    }
    a_heap->commitEnd20 = newEnd;
    block->size00 = newEnd - base;
    a_heap->committed288 += commitSize;
    return block;
}
