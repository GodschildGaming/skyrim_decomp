// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x89b400 Function89b400
// Adapted bodies: none.
#include "FreeFunction_89b400.h"

static inline void Assign_89b400(Item_89b400*& slot, Item_89b400* item)
{
    auto* old = slot;
    if (old == item)
        return;
    if (item) {
// Retain the incoming shared item.
        _InterlockedIncrement(&item->references);
    }
    slot = item;
    if (old) {
// Release the previous shared reference atomically.
        unsigned count = _InterlockedDecrement(&old->references);
        if (!count)
            old->Release_89b400();
    }
}

// Refresh both retained items from the source and clear the pending pointer.
void Function89b400(Pair_89b400* pair, void* source)
{
    Prepare_89b400(pair, source);
    Assign_89b400(pair->first, Read_89b400(source));
    Assign_89b400(pair->second, Read_89b400(source));
    pair->pending = nullptr;
}
