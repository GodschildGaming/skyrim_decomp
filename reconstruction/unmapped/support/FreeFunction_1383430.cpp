// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1383430 Function1383430
// Adapted bodies: none
#include "FreeFunction_1383430.h"

// Locks both slots and the active slot, moves a_item into the active slot's vector, unlocks, and updates maxCount.
void Function1383430(Queue1383430* a_self, Entry1383430* a_item)
{
    a_self->slots[0].lock.Enter();
    a_self->slots[1].lock.Enter();
    Slot1383430& slot = a_self->slots[a_self->activeIndex];
    slot.lock.Enter();
    EntryVec1383430& vec = slot.entries;
    if (vec.end != vec.last) {
        new (vec.last) Entry1383430(std::move(*a_item));
        ++vec.last;
    } else {
        vec.EmplaceReallocate(vec.last, std::move(*a_item));
    }
    slot.lock.Leave();
    a_self->slots[1].lock.Leave();
    a_self->slots[0].lock.Leave();

    const std::size_t count = a_self->GetCount();
    if (a_self->maxCount < count) {
        a_self->maxCount = count;
    }
}
