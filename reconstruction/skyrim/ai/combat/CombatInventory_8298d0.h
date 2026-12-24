// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original, from the pinned image listing; names and offsets after CommonLibSSE-NG and the CrashLogger PDB
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventory, inventoryItems, unk0B0, unk190, actorExtents, actorCollisionExtents, minimumRange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// CombatInventory::GetCategoryMaxRange, CombatInventory::GetCategoryOptimalRange, CombatInventory::IsItemInRange: GUESS(low)
// a_category, a_item, unk000, unk194, unk1B0: GUESS(low); unread ranges
#pragma once

#include "../../../bscore/BSTArray.h"
#include "CombatInventoryItem.h"
#include <cstddef>
#include <cstdint>

class CombatInventory
{
public:
    float GetCategoryMaxRange(CombatInventoryItem::CATEGORY a_category);      // compared: 0x8298d0
    float GetCategoryOptimalRange(CombatInventoryItem::CATEGORY a_category);  // compared: 0x829950
    bool  IsItemInRange(CombatInventoryItem* a_item);                         // compared: 0x829cc0

    std::uint8_t                   unk000[0x8];                                                                        // 000
    // The community header holds smart pointers here; only the pointer itself is read.
    BSTArray<CombatInventoryItem*> inventoryItems[static_cast<std::uint32_t>(CombatInventoryItem::CATEGORY::kTotal)];  // 008
    std::uint8_t                   unk0B0[0xE0];                                                                       // 0B0
    std::uint32_t                  unk190;                                                                             // 190
    std::uint8_t                   unk194[0x14];                                                                       // 194
    float                          actorExtents;                                                                       // 1A8
    float                          actorCollisionExtents;                                                              // 1AC
    std::uint8_t                   unk1B0[0x10];                                                                       // 1B0
    float                          minimumRange;                                                                       // 1C0
};
static_assert(offsetof(CombatInventory, inventoryItems) == 0x8, "CombatInventory::inventoryItems offset");
static_assert(offsetof(CombatInventory, unk190) == 0x190, "CombatInventory::unk190 offset");
static_assert(offsetof(CombatInventory, actorExtents) == 0x1a8, "CombatInventory::actorExtents offset");
static_assert(offsetof(CombatInventory, minimumRange) == 0x1c0, "CombatInventory::minimumRange offset");
