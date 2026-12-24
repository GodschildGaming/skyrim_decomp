// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6d5890 Actor_6d5890::UseItem6d5890
// CI hash: 0x6d5890 ?UseItem6d5890@Actor_6d5890@@QEAA_NPEAVMagicItem_6d5890@@PEAX@Z
// CrashLogger names 0x6d5890 Actor::Func271_140630E80, a placeholder; it is not used.
// Adapted bodies: none.
#include "Actor_6d5890.h"

// Casts an item, takes one of it out of the inventory, and gives up the use of an item made during the game.
bool Actor_6d5890::UseItem6d5890(MagicItem_6d5890* a_item, void* a_extraList)
{
    if (a_item) {
        GetMagicCaster(3)->CastItem(a_item, nullptr, 0, false);
        RemoveItem(a_item, 1, 0, a_extraList, nullptr, nullptr, nullptr);
        if (a_item->IsTemporaryFormID()) {
            g_createdItems6d5890->ReleaseItem(a_item);
        }
        return true;
    }
    return false;
}
