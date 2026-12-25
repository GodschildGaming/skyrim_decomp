// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd818b0 Functiond818b0
// Adapted bodies: none.
#include "FreeFunction_d818b0.h"

// Serve small allocations from the current block and link large requests separately.
void* Functiond818b0(Arenad818b0* arena, std::size_t size)
{
    if (size > 0xff8)
        return arena->acquired818b0(size);

    if (size > arena->remaining) {
        auto heap = arena->heap;
        auto block = heap->ops->requestBlock(heap, 0x1ff8, 0);
        if (!block)
            return nullptr;
        block->previous = arena->blocks;
        arena->blocks = block;
        arena->cursor = reinterpret_cast<unsigned char*>(block + 1);
        arena->remaining = 0x1ff0;
    }

    auto result = arena->cursor;
    arena->remaining -= size;
    arena->cursor += size;
    return result;
}
