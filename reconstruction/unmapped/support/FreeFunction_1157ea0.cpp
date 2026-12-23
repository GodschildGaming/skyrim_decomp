// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1157ea0 Function1157ea0
// Adapted bodies: none.

#include "FreeFunction_1157ea0.h"

// Unlink a node and release its backing block when the last node leaves.
void Function1157ea0(Pool1157ea0* pool, Node1157ea0* node)
{
    auto* previous = node->previous;
    auto* next = node->next;
    if (previous)
        previous->next = next;
    if (next)
        next->previous = previous;
    else
        pool->tail = previous;
    --pool->count;

    auto* block = node->block;
    if (--block->count == 0) {
        if (block->previous)
            block->previous->next = block->next;
        else
            pool->blocks = block->next;
        if (block->next)
            block->next->previous = block->previous;
        allocator1157ea0.operations->release(&allocator1157ea0, block, sizeof(Block1157ea0));
    }
}
