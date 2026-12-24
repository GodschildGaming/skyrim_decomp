// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3bd30 Functiond3bd30
// Adapted bodies: none.
#include "FreeFunction_d3bd30.h"

// Clear pending flags and revisit each slot after a successful removal.
void Functiond3bd30(Entriesd3bd30* list)
{
    for (std::uint64_t i = 0; i < list->size; ++i) {
        Entryd3bd30* entry = list->entries[i];
        if (entry->marked(6)) {
            entry->flags &= ~0x40;
            if (Removed3bd30(list, i))
                --i;
        }
    }
    list->pending = 0;
}
