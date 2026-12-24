// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e6450 Function13e6450
// Adapted bodies: none.
#include "FreeFunction_13e6450.h"

static inline void Reset13e6450(Table13e6450* table, std::size_t count)
{
    auto& storage = table->storage;
    if (storage.entries) {
        Release13e6450(&storage, storage.entries, storage.count);
    }
    storage.allocator = table->sentinel;
    if (count) {
        storage.entries = Allocate13e6450(&storage, count);
    } else {
        storage.entries = nullptr;
    }
    storage.count = count;
}

// Replace the entry array and reset every link to the table sentinel.
void Function13e6450(Table13e6450* table, std::size_t count)
{
    Reset13e6450(table, count);
    auto& storage = table->storage;
    auto* end = storage.entries + count;
    for (auto* entry = storage.entries; entry != end; ++entry) {
        entry->link = table->sentinel;
    }
}
