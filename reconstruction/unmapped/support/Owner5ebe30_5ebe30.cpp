// Source exposure: mixed (the pinned image listing; the included header bscore/BSSimpleList_3f0740.h, which draws on sibling game-code declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5ebe30 Owner5ebe30::Owner5ebe30
// CI hash: 0x5ebe30 ??0Owner5ebe30@@QEAA@PEAX00@Z
// Adapted bodies: none.
#include "Owner5ebe30_5ebe30.h"

// Starts with an empty list and no place in it, then lets Callee3eeeb0 fill the list from the three arguments.
Owner5ebe30::Owner5ebe30(void* a_first, void* a_second, void* a_third) :
    items(),
    current(nullptr)
{
    Callee3eeeb0(a_first, a_second, &items, a_third);
}
