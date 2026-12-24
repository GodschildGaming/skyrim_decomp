// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd10dc0 Functiond10dc0
// Adapted bodies: none.
#include "FreeFunction_d10dc0.h"

static inline std::int64_t Lookup_d10dc0(const Table_d10dc0* table, const Key_d10dc0* const* key)
{
// NOTE: The allocation extends the entry array to the table capacity.
    auto mask = table->mask;
    auto target = *key;
    auto bucket = target->hash & mask;
    auto index = bucket;
    auto entry = &table->entries[index];
    if (entry->next != -2 && (entry->key->hash & mask) == bucket) {
        do {
            if ((entry->key->hash & mask) == bucket && entry->key == target)
                return index;
            index = entry->next;
            if (index == std::uint64_t(-1))
                break;
            entry = &table->entries[index];
        } while (true);
    }
    return -1;
}

// Find the key by pointer identity along its bucket chain.
std::int64_t Functiond10dc0(const Table_d10dc0* const* source, const Key_d10dc0* const* key)
{
    auto table = *source;
    if (!table)
        return -1;

    return Lookup_d10dc0(table, key);
}
