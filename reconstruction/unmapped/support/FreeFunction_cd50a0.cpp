// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd50a0 Functioncd50a0
// Adapted bodies: none.
#include "FreeFunction_cd50a0.h"

// Return a node to the pool or release it when trimming an oversized pool.
void Functioncd50a0(Poolcd50a0* pool, Nodecd50a0** item)
{
    if (!*item)
        return;

    if (pool->trim && pool->count > 512 && GetTickCount() - pool->lastTick > 1000) {
        if (*item)
            releasecd50a0(*item, 1);
    } else {
        (*item)->next = pool->head;
        pool->head = *item;
        ++pool->count;
    }
    *item = nullptr;
}
