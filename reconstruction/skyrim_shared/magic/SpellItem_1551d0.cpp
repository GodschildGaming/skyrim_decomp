// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1551d0 SpellItem::InitializeData
// CI hash: 0x1551d0 ?InitializeData@SpellItem@@UEAAXXZ
// Adapted bodies: none.
#include "SpellItem_1551d0.h"

// Sets the spell data to its defaults and equips the spell to the default object 0x15.
void SpellItem::InitializeData()
{
    data.costOverride = -1;
    data.flags = 0;
    data.spellType = 0;
    data.chargeTime = 0.0f;
    data.castingType = 3;
    data.delivery = 5;
    data.castDuration = 0.0f;
    data.range = 0.0f;
    data.castingPerk = nullptr;
    MagicItem::InitializeData();
    SetEquipSlot(BGSDefaultObjectManager::GetDefaultObject(0x15));
}
