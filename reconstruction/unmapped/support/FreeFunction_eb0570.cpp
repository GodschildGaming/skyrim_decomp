// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb0570 Functioneb0570
// Adapted bodies: none.
#include "FreeFunction_eb0570.h"

// Return a block to its free list and retain at most one empty chunk.
extern "C" void Functioneb0570(Pooleb0570* pool, unsigned char* block)
{
    Chunkeb0570* chunk = pool->current;
    const auto stride = pool->stride;
    *block = chunk->head;
    chunk->head = static_cast<unsigned char>((block - chunk->data) / stride);
    ++chunk->available;

    if (pool->current->available == pool->limit) {
        Chunkeb0570* spare = pool->spare;
        if (spare) {
            Chunkeb0570* last = &pool->chunks[pool->size - 1];
            if (last == pool->current) {
                pool->current = spare;
            } else if (last != spare) {
                Chunkeb0570 saved = *spare;
                *spare = *last;
                *last = saved;
            }
            releaseeb0570(last->data);
            --pool->size;
            pool->allocation = pool->current;
        }
        pool->spare = pool->current;
    }
}
