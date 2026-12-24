// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x254c30 Function254c30
// Adapted bodies: none.
#include "FreeFunction_254c30.h"

// Find a matching pair of keys, requiring an absent secondary key for negative IDs.
Entry254c30* Function254c30(List254c30* list, int primary, int secondary)
{
    Entry254c30* found = nullptr;
    for (auto node = list ? &list->first : nullptr; node; node = node->next) {
        auto entry = node->entry;
        if (!entry)
            break;
        if (entry->primary254c30()->id == primary) {
            if (secondary >= 0) {
                if (entry->secondary254c30() && entry->secondary254c30()->id == secondary)
                    found = entry;
            } else if (!entry->secondary254c30()) {
                found = entry;
            }
        }
        if (found)
            break;
    }
    return found;
}
