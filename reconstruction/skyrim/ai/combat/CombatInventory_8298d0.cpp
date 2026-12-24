// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8298d0 CombatInventory::GetCategoryMaxRange
// 0x829950 CombatInventory::GetCategoryOptimalRange
// 0x829cc0 CombatInventory::IsItemInRange
// CI hash: 0x8298d0 ?GetCategoryMaxRange@CombatInventory@@QEAAMW4CATEGORY@CombatInventoryItem@@@Z
// CI hash: 0x829950 ?GetCategoryOptimalRange@CombatInventory@@QEAAMW4CATEGORY@CombatInventoryItem@@@Z
// CI hash: 0x829cc0 ?IsItemInRange@CombatInventory@@QEAA_NPEAVCombatInventoryItem@@@Z
// Adapted bodies: none
#include "CombatInventory_8298d0.h"

// Returns the largest maximum range among the items of one category, or 0 when the category is empty.
float CombatInventory::GetCategoryMaxRange(CombatInventoryItem::CATEGORY a_category)
{
    BSTArray<CombatInventoryItem*>& items = inventoryItems[static_cast<std::int32_t>(a_category)];
    float                           largest = 0.0f;
    for (std::uint32_t i = 0; i < items.size; ++i) {
        const float range = static_cast<CombatInventoryItem**>(items.data)[i]->GetMaxRange();
        largest = largest > range ? largest : range;
    }
    return largest;
}

// Returns the largest optimal range among the items of one category, or 0 when the category is empty.
float CombatInventory::GetCategoryOptimalRange(CombatInventoryItem::CATEGORY a_category)
{
    BSTArray<CombatInventoryItem*>& items = inventoryItems[static_cast<std::int32_t>(a_category)];
    float                           largest = 0.0f;
    for (std::uint32_t i = 0; i < items.size; ++i) {
        const float range = static_cast<CombatInventoryItem**>(items.data)[i]->GetOptimalRange();
        largest = largest > range ? largest : range;
    }
    return largest;
}

// Returns false for an item whose type has its bit set in unk190. An item whose optimal range is above zero and
// within minimumRange once the actor's extents are added must also have a maximum range that, so extended and
// capped at the collision extents, is not below minimumRange. Every other item returns true.
bool CombatInventory::IsItemInRange(CombatInventoryItem* a_item)
{
    bool inRange = true;
    if (unk190 && (unk190 & (1 << a_item->GetType()))) {
        inRange = false;
    } else {
        const float reach = a_item->GetOptimalRange() + actorExtents;
        if (reach > actorExtents && !(reach > minimumRange)) {
            const float maximum = a_item->GetMaxRange() + actorExtents;
            const float capped = actorCollisionExtents < maximum ? actorCollisionExtents : maximum;
            if (!(capped >= minimumRange)) {
                inRange = false;
            }
        }
    }
    return inRange;
}
