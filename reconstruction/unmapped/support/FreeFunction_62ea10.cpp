// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x62ea10 Function62ea10
// Adapted bodies: none.
#include "FreeFunction_62ea10.h"

// Look up a key in its bucket chain and update the output on success.
bool Function62ea10(const Table_62ea10* table, const unsigned long long* key, void** output)
{
    unsigned hash;
    Hash_62ea10(&hash, *key);
    bool found = false;
    if (table->buckets) {
        auto* entry = &table->buckets[hash & (table->count - 1)];
        if (entry->next) {
            do {
                if (Equal_62ea10(&entry->key, key)) {
                    Assign_62ea10(output, &entry->value);
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table->end);
        }
    }
    return found;
}
