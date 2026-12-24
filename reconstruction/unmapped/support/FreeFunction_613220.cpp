// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x613220 Function613220
// Adapted bodies: none.
#include "FreeFunction_613220.h"

// Check for a key in its hash chain while holding the table lock.
bool Function613220(Table_613220* table, unsigned key)
{
    Guard_613220 guard(&table->lock);
    unsigned hash;
    Hash_613220(&hash, key);
    auto* entries = table->entries;
    bool found = false;
    if (entries) {
        auto* entry = &entries[hash & (table->capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    found = true;
                    break;
                }
                entry = entry->next;
            } while (entry != table->end);
        }
    }
    return found;
}
