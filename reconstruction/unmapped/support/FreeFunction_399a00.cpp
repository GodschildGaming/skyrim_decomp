// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x399a00 Function399a00
// Adapted bodies: none.
#include "FreeFunction_399a00.h"

// Resolve the ID of the first matching key, or return null on a miss.
void* Function399a00(const Table_399a00* table, unsigned key)
{
    void* result = nullptr;
    if (table->count) {
        const auto* entry = table->entries;
        const auto* end = entry + table->count;
        for (; entry != end; ++entry) {
            if (entry->key == key) {
                result = lookup_399a00(entry->id);
                break;
            }
        }
    }
    return result;
}
