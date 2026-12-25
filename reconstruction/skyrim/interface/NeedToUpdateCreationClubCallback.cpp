// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no body was adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95e1a0 NeedToUpdateCreationClubCallback::Run
// CI hash: 0x95e1a0 ?Run@NeedToUpdateCreationClubCallback@@UEAAXE@Z
// Adapted bodies: none.
#include "NeedToUpdateCreationClubCallback.h"

// Collects the items into an array and, when that worked, passes the array on. Does nothing unless the system utility allows it.
void NeedToUpdateCreationClubCallback::Run(std::uint8_t a_value)
{
    BSWin32SystemUtility* utility = BSWin32SystemUtility::Function1598ef0();
    if (!utility->Function15993d0()) {
        return;
    }

    BSTArray<Item95e1a0> items;
    if (g_owner3223e00->Function6116f0(&items)) {
        g_owner3220818->Function6057e0(&items);
    }
}
