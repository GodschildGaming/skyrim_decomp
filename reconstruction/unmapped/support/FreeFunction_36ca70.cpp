// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x36ca70 Function36ca70
// CI hash: 0x36ca70 ?Function36ca70@@YAIPEAUPool36ca70@@PEAXMI@Z
// Adapted bodies: none.
#include "FreeFunction_36ca70.h"

// Reserve a pool slot and initialize the entry if allocation succeeds.
unsigned Function36ca70(Pool36ca70* pool, void* source, float weight, unsigned flags)
{
    unsigned slot;
    {
        Adapter36ca70 adapter(pool);
        slot = reserve36ca70(&pool->allocator, &adapter, pool->count, sizeof(Entry36ca70));
    }
    if (slot != ~0u)
        initialize36ca70(&pool->entries[slot], source, weight, flags, 0);
    return slot;
}
