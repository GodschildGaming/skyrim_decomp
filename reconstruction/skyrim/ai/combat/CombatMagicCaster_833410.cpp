// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x833410 CombatMagicCaster::CombatMagicCaster
// CI hash: 0x833410 ??0CombatMagicCaster@@QEAA@PEAVCombatInventoryItemMagic@@@Z
// Adapted bodies: none
#include "CombatMagicCaster_833410.h"

// Holds the inventory item and remembers the magic it casts.
CombatMagicCaster::CombatMagicCaster(CombatInventoryItemMagic* a_item)
    : inventoryItem(a_item), magicItem(inventoryItem->GetMagic())
{
}
