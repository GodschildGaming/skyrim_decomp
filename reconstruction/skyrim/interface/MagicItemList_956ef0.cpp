// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; symbol files and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x956ef0 MagicItemList_956ef0::Update_Impl
// CI hash: 0x956ef0 ?Update_Impl@MagicItemList_956ef0@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none.
#include "MagicItemList_956ef0.h"

#include "bscore/AutoMemContext.h"

// The allocation context of the menus.
static constexpr std::uint32_t kInterfaceContext = 0x46;

// Marks the list as out of date and tells the menus that the contents changed.
void MagicItemList_956ef0::Update_Impl(TESObjectREFR* a_reference)
{
    AutoMemContext context(kInterfaceContext);
    needsUpdate = true;
    SendInventoryUpdateMessage(a_reference, nullptr);
}
