// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a1370 Function9a1370
// Adapted bodies: none.
#include "FreeFunction_9a1370.h"

// Set or clear the low flag on each available item in the selection.
unsigned Function9a1370(const bool* enabled, void* owner)
{
    for (auto current = indices9a1370; current != indices9a1370 + 6; ++current) {
        const unsigned index = *current;
        auto* list = lookup9a1370(owner);
        if (!list || index >= list->count)
            continue;

        auto* item = list->items[index];
        if (item) {
            if (*enabled)
                item->flags |= 1;
            else
                item->flags &= ~1u;
        }
    }
    return 1;
}
