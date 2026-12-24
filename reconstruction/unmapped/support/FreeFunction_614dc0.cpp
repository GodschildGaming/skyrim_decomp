// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x614dc0 Function614dc0
// Adapted bodies: none.
#include "FreeFunction_614dc0.h"

// Return the original key in bypass mode or look up its mapped value.
unsigned Function614dc0(Table614dc0* table, unsigned key)
{
    if (UseOriginal614dc0(g_policy614dc0))
        return key;

    unsigned hash;
    Hash614dc0(&hash, key);
    if (table->entries) {
        auto* entry = &table->entries[hash & (table->capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == key)
                    return entry->value;
                entry = entry->next;
            } while (entry != table->end);
        }
    }
    return 0;
}
