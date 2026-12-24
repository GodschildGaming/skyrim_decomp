// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original body from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x823650 CombatEquipment::GetScore
// CI hash: 0x823650 ?GetScore@CombatEquipment@@QEBAMIW4CATEGORY@CombatInventoryItem@@@Z
// Adapted bodies: none
#include "CombatEquipment_823650.h"

// Sums the scores of the items that use one of the given hand slots. A category other than the
// total one asks for items of that category only: any other item in those slots spoils the sum.
float CombatEquipment::GetScore(std::uint32_t a_slotMask, CombatInventoryItem::CATEGORY a_category) const
{
    bool otherCategory = false;
    float score = 0.0f;
    if (slot & a_slotMask) {
        for (auto it = items.begin(); it != items.end(); ++it) {
            if (it->get()->itemSlot.slot & a_slotMask) {
                if (a_category == CombatInventoryItem::CATEGORY::kTotal || it->get()->GetCategory() == a_category) {
                    score += it->get()->itemScore;
                } else {
                    otherCategory = true;
                }
            }
        }
    }
    if (otherCategory) {
        return kMixedCategoryScore;
    }
    return score;
}
