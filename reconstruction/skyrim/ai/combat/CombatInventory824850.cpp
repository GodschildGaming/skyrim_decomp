// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x824850 CombatInventory824850::GetItemScore
// CI hash: 0x824850 ?GetItemScore@CombatInventory824850@@QEAAMPEAVCombatInventoryItem824850@@@Z
// 0x827300 CombatInventory824850::UpdateItemCount
// CI hash: 0x827300 ?UpdateItemCount@CombatInventory824850@@QEAAXPEAVItemEntry824850@@@Z
// Adapted bodies: none
#include "CombatInventory824850.h"

// Returns the score of an item in range, or -1 for one that is out of range or has no score. The item gets a bonus
// when it is equipped already, and also when nothing is equipped.
float CombatInventory824850::GetItemScore(CombatInventoryItem824850* a_item)
{
    float score = kNotUsable;
    if (a_item->itemScore > 0.0f && IsItemInRange(a_item)) {
        score = a_item->itemScore;
        score += equippedCount == 0 || IsEquipped(a_item) ? g_equippedScoreBonus20a34c0 : 0.0f;
    }
    return score;
}

// Stores how many copies of an item can be used. Staffs without the charge for one cast are not counted.
void CombatInventory824850::UpdateItemCount(ItemEntry824850* a_entry)
{
    std::int32_t count = a_entry->GetCountDelta();
    WeaponForm824850* object = a_entry->object;
    if (a_entry->extraLists && object->formType == WeaponForm824850::kWeaponForm && object->weaponType == WeaponForm824850::kStaff) {
        const float cost = object->formEnchanting->CalculateCost(nullptr);
        for (ExtraListNode824850* node = a_entry->extraLists; node && node->extraList; node = node->next) {
            const float charge = node->extraList->GetCharge();
            if (charge >= 0.0f && charge < cost) {
                count -= node->extraList->GetCount();
            }
        }
    }
    itemCounts.Set(object, count);
}
