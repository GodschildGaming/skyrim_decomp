// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xca35e0 Functionca35e0
// Adapted bodies: none.
#include "FreeFunction_ca35e0.h"

// Release items in reverse order, discard owned storage and restore base dispatch.
void Functionca35e0(Collectionca35e0* collection)
{
    Storageca35e0& storage = collection->storage;
    void** items = storage.items;
    for (long long i = storage.count - 1; i >= 0; --i) {
        if (items[i])
            Releaseca35e0(items[i]);
        items[i] = nullptr;
    }
    storage.count = 0;
    if (storage.capacity >= 0) {
        unsigned capacity = storage.capacity & 0x3fffffff;
        g_allocatorca35e0.methods->release(&g_allocatorca35e0, storage.items, capacity * sizeof(void*));
    }
    storage.items = nullptr;
    storage.capacity = 0x80000000;
    collection->dispatch = &g_baseca35e0;
}
