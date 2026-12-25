// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9b1540 Function9b1540
// Adapted bodies: none.
#include "FreeFunction_9b1540.h"

// Release each shared entry and optionally free the list storage.
void Function9b1540(List_9b1540* list, bool releaseStorage)
{
    auto entries = list->entries;
    if (!entries)
        return;

    const auto count = list->count;
    for (unsigned i = 0; i < count; ++i) {
        auto entry = entries[i];
// Claim the last entry reference atomically.
        if (entry && _InterlockedExchangeAdd(&entry->references, -1) == 1) {
            auto item = entry->item;
// Only the final owner deletes the item.
            if (item && _InterlockedExchangeAdd(&item->references, -1) == 1)
                delete item;
            delete entry;
        }
    }
    if (releaseStorage)
        freeStorage_9b1540(list);
    list->count = 0;
}
