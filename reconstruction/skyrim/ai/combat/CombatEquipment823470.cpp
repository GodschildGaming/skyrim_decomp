// Source exposure: mixed (the pinned image listing; CrashLogger names; the sibling-derived iterator of a merged unit).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x823470 CombatEquipment823470::RemoveItemsInSlots
// CI hash: 0x823470 ?RemoveItemsInSlots@CombatEquipment823470@@QEAAXI@Z
// Adapted bodies: none
#include "CombatEquipment823470.h"

// Removes every item that uses one of the given slots and frees the slots of the removed items.
void CombatEquipment823470::RemoveItemsInSlots(std::uint32_t a_slotMask)
{
    if (slot & a_slotMask) {
        for (ItemIterator823470 item = items.begin(); item != items.end();) {
            const std::uint32_t itemSlot = (*item)->slot;
            if (a_slotMask & itemSlot) {
                slot &= ~itemSlot;
                items.Erase(item);
            } else {
                ++item;
            }
        }
    }
}
