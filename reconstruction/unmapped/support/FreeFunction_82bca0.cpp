// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x82bca0 Function82bca0
// Adapted bodies: none.
#include "FreeFunction_82bca0.h"

// Write the value only when the chain contains the key.
static inline bool Lookup82bca0(const Table82bca0* table, std::uint64_t key, unsigned& value)
{
    unsigned hash;
    Hash82bca0(hash, key);
    bool found = false;
    if (table->entries) {
        auto entry = &table->entries[hash & (table->capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    value = entry->value;
                    found = true;
                    break;
                }
                entry = entry->next;
            } while (entry != table->sentinel);
        }
    }
    return found;
}

// Search the bucket chain and return the stored value or the missing key marker.
unsigned Function82bca0(const Table82bca0* table, std::uint64_t key)
{
    unsigned value = 0;
    return Lookup82bca0(table, key, value) ? value : ~0u;
}
