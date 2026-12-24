// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x29b0b0 Function29b0b0
// CI hash: 0x29b0b0 ?Function29b0b0@@YA_NIPEAUPair29b0b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_29b0b0.h"

// Look up a key under the lock and copy its two values on success.
bool Function29b0b0(unsigned key, Pair29b0b0* result)
{
    Guard29b0b0 guard(&g_lock29b0b0);
    unsigned hash;
    Hash29b0b0(&hash, key);
    auto* entries = g_entries29b0b0;
    bool found = false;
    if (entries) {
        auto* entry = &entries[hash & (g_capacity29b0b0 - 1)];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    result->first = entry->value.first;
                    result->second = entry->value.second;
                    found = true;
                    break;
                }
                entry = entry->next;
            } while (entry != g_sentinel29b0b0);
        }
    }
    return found;
}
