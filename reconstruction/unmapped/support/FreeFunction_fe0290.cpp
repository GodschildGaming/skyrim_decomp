// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfe0290 Functionfe0290
// Adapted bodies: none.
#include "FreeFunction_fe0290.h"

static inline bool HasValuefe0290(const std::uint64_t* key, LookupResultfe0290& result)
{
    auto& table = g_tablefe0290;
    Hashfe0290(&result.hash, *key);
    if (table.entries) {
        auto node = &table.entries[result.hash & (table.capacity - 1)];
        if (node->next) {
            do {
                if (node->key == *key) {
                    if (node->value)
                        return true;
                    break;
                }
                node = node->next;
            } while (node != table.sentinel);
        }
    }
    return false;
}

// Retain and insert a non-null item unless its key already has a value.
bool Functionfe0290(const std::uint64_t* key, Itemfe0290* value)
{
    if (!value)
        return false;

    auto& table = g_tablefe0290;
    auto item = value;
    LookupResultfe0290 result;
    if (HasValuefe0290(key, result))
        return false;
    item->methods->retain(item);
    Insertfe0290(&table, key, &value, &result);
    return true;
}
