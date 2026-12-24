// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x53c2e0 Function53c2e0
// Adapted bodies: none.
#include "FreeFunction_53c2e0.h"

// Check whether the requested key has a value with a nonzero count.
bool Function53c2e0(const Table53c2e0* table, const Query53c2e0* query)
{
    const unsigned key = query->key;
    unsigned hash;
    Hash53c2e0(&hash, key);
    if (!table->entries)
        return false;

    auto* entry = &table->entries[hash & (table->capacity - 1)];
    if (!entry->next)
        return false;
    do {
        if (entry->key == key)
            return entry->value && entry->value->count != 0;
        entry = entry->next;
    } while (entry != table->end);
    return false;
}
