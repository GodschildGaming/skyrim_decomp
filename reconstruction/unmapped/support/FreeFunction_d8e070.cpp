// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8e070 Functiond8e070
// Adapted bodies: none.
#include "FreeFunction_d8e070.h"

// Release occupied entries and discard the table storage.
void Functiond8e070(Mapd8e070* map)
{
    if (!map->storage)
        return;

// The allocation contains mask + 1 trailing entries.
    const auto limit = map->storage->mask;
    std::uintptr_t index = 0;
    while (index <= limit) {
        auto& entry = map->storage->entries[index];
        if (entry.state != -2) {
            if (entry.payload)
                releasePayloadd8e070(entry.payload);
            auto object = reinterpret_cast<Objectd8e070*>(entry.tagged & ~std::uintptr_t(3));
// Only the last reference frees the shared object.
            if (_InterlockedExchangeAdd(&object->references, -1) == 1)
                heapd8e070->ops->freeBlock(heapd8e070, object);
            entry.state = -2;
        }
        ++index;
    }
    heapd8e070->ops->freeBlock(heapd8e070, map->storage);
    map->storage = nullptr;
}
