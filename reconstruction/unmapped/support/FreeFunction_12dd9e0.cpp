// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x12dd9e0 Function12dd9e0
// Adapted bodies: none.

#include "FreeFunction_12dd9e0.h"

// Enqueues a_entry into the active slot of a_holder->queue00, or releases a_entry->ptr00 when queue00 is null.
void Function12dd9e0(Holder_12dd9e0* a_holder, Entry_12dd9e0* a_entry)
{
    // NOTE: original function does not check a_holder, a_entry, or a_entry->ptr00 (when queue00 is null) for null.
    Queue_12dd9e0* queue = a_holder->queue00;
    if (queue) {
        LockObj_12dd9e0* lock0 = &queue->slots10[0].lock00;
        Lock_12dd9e0(lock0);
        LockObj_12dd9e0* lock1 = &queue->slots10[1].lock00;
        Lock_12dd9e0(lock1);

        Slot_12dd9e0* slot = &queue->slots10[queue->idx08];
        Lock_12dd9e0(&slot->lock00);

        EntryVec_12dd9e0* vec = &slot->vec28;
        Entry_12dd9e0* end = vec->end08;
        if (vec->cap10 != end) {
            end->ptr00 = a_entry->ptr00;
            end->val08 = a_entry->val08;
            a_entry->ptr00 = nullptr;
            a_entry->val08 = 0u;
            ++vec->end08;
        } else {
            EmplaceRealloc_12dd9e0(vec, end, a_entry);
        }

        Unlock_12dd9e0(&slot->lock00);
        Unlock_12dd9e0(lock1);
        Unlock_12dd9e0(lock0);
    } else {
        a_entry->ptr00->Release_12dd9e0();
    }
}
