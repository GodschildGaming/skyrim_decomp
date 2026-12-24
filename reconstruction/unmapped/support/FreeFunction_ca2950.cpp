// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xca2950 Functionca2950
// Adapted bodies: none.
#include "FreeFunction_ca2950.h"

// Clear pairs in reverse order and release owned storage before resetting the table.
void Functionca2950(Table_ca2950* table)
{
    auto& storage = table->storage;
    auto* entries = storage.entries;
    for (int i = storage.count - 1; i >= 0; --i) {
        Clear_ca2950(&entries[i].second);
        Clear_ca2950(&entries[i].first);
    }
    storage.count = 0;
    if (storage.capacity >= 0) {
        unsigned bytes = (storage.capacity & 0x3fffffff) * unsigned(sizeof(Pair_ca2950));
        g_allocator_ca2950.dispatch->release(&g_allocator_ca2950, storage.entries, bytes);
    }
    storage.entries = nullptr;
    storage.capacity = 0x80000000u;
    table->dispatch = g_dispatch_ca2950;
}
