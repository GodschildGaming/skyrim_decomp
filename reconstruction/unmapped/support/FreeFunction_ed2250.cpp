// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed2250 Functioned2250
// Adapted bodies: none.
#include "FreeFunction_ed2250.h"

// Look up a key under the table lock and copy its value on success.
bool Functioned2250(Tableed2250* table, unsigned key, void** output)
{
    Guarded2250 guard(&table->lock);
    Entryed2250* entries = table->entries;
    bool found = false;
    if (entries) {
        Entryed2250* entry = &entries[(table->capacity - 1) & key];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    *output = entry->value;
                    found = true;
                    break;
                }
                entry = entry->next;
            } while (entry != table->end);
        }
    }
    return found;
}
