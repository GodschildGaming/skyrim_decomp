// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2213a0 Function2213a0
// Adapted bodies: none.
#include "FreeFunction_2213a0.h"

// Return the last matching index or the unsigned sentinel if no pair matches.
unsigned Function2213a0(const List_2213a0* list, unsigned key, const void* value)
{
    unsigned result = ~0u;
    for (unsigned index = 0; index < list->count; ++index) {
        const auto* entry = list->entries[index];
        if (entry->key == key && entry->value == value) {
            result = index;
        }
    }
    return result;
}
