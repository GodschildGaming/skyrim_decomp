// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd64eb0 Functiond64eb0
// Adapted bodies: none.
#include "FreeFunction_d64eb0.h"

// Unlink an indexed node, compact the pointer array and recycle the node.
void Functiond64eb0(Poold64eb0* pool, std::size_t index)
{
    auto* node = pool->entries[index];
    node->next->previous = node->previous;
    node->previous->next = node->next;

    if (pool->count == 1) {
        if ((pool->capacity & ~std::size_t{1}) > 0) {
            if (pool->entries) {
                g_allocatord64eb0->table->release(g_allocatord64eb0, pool->entries);
                pool->entries = nullptr;
            }
            pool->capacity = 0;
        }
        pool->count = 0;
    } else {
        auto* slot = pool->entries + index;
        std::memmove(slot, slot + 1, (pool->count - index - 1) * sizeof(*slot));
        --pool->count;
    }
    node->next = pool->freeList;
    pool->freeList = node;
}
