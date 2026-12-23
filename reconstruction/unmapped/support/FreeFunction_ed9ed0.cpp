// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed9ed0 Functioned9ed0
// Adapted bodies: none.

#include "FreeFunction_ed9ed0.h"

// Probe entries until one succeeds and save the matching entry.
int Functioned9ed0(Tableed9ed0* table, void* key, void* context, Entryed9ed0** found)
{
    auto entry = table->entries;
    int result = 1;
    for (unsigned remaining = table->count; remaining-- && result; ++entry) {
        if (key) {
            void* detail;
            result = entry->probe(key, context, &detail, false);
            if (!result)
                *found = entry;
        } else {
            result = 2;
        }
    }
    return result;
}
