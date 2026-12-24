// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16ea60 Function16ea60
// Adapted bodies: none.
#include "FreeFunction_16ea60.h"

// Clear the payload and remove the type 26 entry under the list lock.
void Function16ea60(List16ea60* list)
{
    Guard16ea60 guard(&list->lock);
    Entry16ea60* entry = Find16ea60(list, 26);
    if (entry) {
        Clear16ea60(entry->payload, true);
        entry->payload = nullptr;
        Remove16ea60(list, entry, true);
    }
}
