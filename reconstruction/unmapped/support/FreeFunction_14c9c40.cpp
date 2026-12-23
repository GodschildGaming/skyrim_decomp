// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c9c40 Function14c9c40
// CI hash: 0x14c9c40 ?Function14c9c40@@YA_NPEAUQueue14c9c40@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_14c9c40.h"

// Pop the first node and recycle it under the pool lock.
bool Function14c9c40(Queue14c9c40* queue, void* output)
{
    auto* node = queue->head;
    if (node) {
        Copy14c9c40(output, node);
        queue->head = node->next;
        auto* pool = queue->pool;
        Clear14c9c40(node);

// Acquire exclusive access to the free list.
        while (_InterlockedCompareExchange(&pool->locked, 1, 0) != 0) {
        }
// Order free list reads after acquisition.
        _mm_mfence();
        node->next = pool->freeList;
        pool->freeList = node;
// Publish both links before unlocking.
        _mm_mfence();
// Release the pool lock.
        _InterlockedCompareExchange(&pool->locked, 0, 1);
        return true;
    }
    return false;
}
