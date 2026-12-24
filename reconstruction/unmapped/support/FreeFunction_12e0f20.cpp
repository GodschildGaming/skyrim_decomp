// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12e0f20 Function12e0f20
// CI hash: 0x12e0f20 ?Function12e0f20@@YAXPEAUPair12e0f20@@PEAUEntry12e0f20@@@Z
// Adapted bodies: none.
#include "FreeFunction_12e0f20.h"

// Move an entry into the active queue while holding both slot locks.
void Function12e0f20(Pair12e0f20* pair, Entry12e0f20* entry)
{
    acquire12e0f20(&pair->slots[0].lock);
    acquire12e0f20(&pair->slots[1].lock);
    auto& slot = pair->slots[pair->active];
    acquire12e0f20(&slot.lock);
    auto& queue = slot.queue;
    auto* dest = queue.next;
    if (queue.limit != dest) {
        dest->value = entry->value;
        dest->owner = entry->owner;
        entry->value = nullptr;
        entry->owner = nullptr;
        ++queue.next;
    } else {
        grow12e0f20(&queue, dest, entry);
    }
    release12e0f20(&slot.lock);
    release12e0f20(&pair->slots[1].lock);
    release12e0f20(&pair->slots[0].lock);
}
