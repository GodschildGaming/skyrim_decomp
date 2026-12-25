// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xca1b20 Functionca1b20
// Adapted bodies: none.
#include "FreeFunction_ca1b20.h"

static inline void ResetStorageca1b20(Storageca1b20* storage)
{
    storage->count = 0;
    if (storage->capacity >= 0) {
        auto* allocator = &allocatorca1b20;
        allocator->freeBuffer(storage->items, (storage->capacity & 0x3fffffffu) * sizeof(void*));
    }
    storage->items = nullptr;
    storage->capacity = 0x80000000u;
}

// Release group members and owned storage before clearing the base handle.
void Functionca1b20(Groupca1b20* group)
{
    group->table = &derivedca1b20;
    for (int i = 0; i < group->storage.count; ++i)
        Dropca1b20(group->storage.items[i]);
    ResetStorageca1b20(&group->storage);
    group->table = &baseca1b20;
    Clearca1b20(&group->handle);
    group->table = &rootca1b20;
}
