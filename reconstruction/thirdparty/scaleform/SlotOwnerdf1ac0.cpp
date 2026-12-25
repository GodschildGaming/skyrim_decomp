// Source exposure: mixed (the pinned image listing; through LoadTaskData_d827e0.h, CommonLibSSE-NG declarations and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdf1ac0 SlotOwnerdf1ac0::ReleaseSlot
// CI hash: 0xdf1ac0 ?ReleaseSlot@SlotOwnerdf1ac0@@QEAAXPEAUSlotUserdf1ac0@@@Z
// Adapted bodies: none.
#include "SlotOwnerdf1ac0.h"

// Takes the slot away from its user, if it has one, and makes it the first of the free slots.
void SlotOwnerdf1ac0::ReleaseSlot(SlotUserdf1ac0* a_user)
{
    const GLock::Locker locker(&lock);
    Slotdf1ac0* const slot = a_user->slot;
    if (slot) {
        a_user->slot = nullptr;
        a_user->unk20 = 0;
        slot->user = nullptr;
        freeSlots.PushFront(slot);
    }
}
