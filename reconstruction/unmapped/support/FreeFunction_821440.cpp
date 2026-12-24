// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x821440 Function821440
// Adapted bodies: none.
#include "FreeFunction_821440.h"

// Find the first record with the requested key.
Entry821440* Function821440(Table821440* table, const unsigned* key)
{
    Entry821440* result = nullptr;
    for (unsigned i = 0; i < table->count; ++i) {
        Entry821440* entry = &table->entries[i];
        if (entry->key == *key) {
            result = entry;
            break;
        }
    }
    return result;
}
