// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; the loop has the shape of the merged BGSEquipSlot_38f9c0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x38f910 BGSEquipSlot::ContainsSlot
// CI hash: 0x38f910 ?ContainsSlot@BGSEquipSlot@@QEBA_NPEBV1@@Z
// Adapted bodies: none
#include "BGSEquipSlot_38f910.h"

// Tells whether this slot, or a direct or indirect parent of it, is among a_slot and the parents of a_slot.
bool BGSEquipSlot::ContainsSlot(const BGSEquipSlot* a_slot) const
{
    bool found = false;
    if (a_slot) {
        if (a_slot->sub_140331580(this)) {
            found = true;
        } else {
            std::uint32_t       i = 0;
            const std::uint32_t count = parentSlots.size;
            while (!found && i < count) {
                found = parentSlots[i]->ContainsSlot(a_slot);
                ++i;
            }
        }
    }
    return found;
}
