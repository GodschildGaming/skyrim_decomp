// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: the body of the deleting twin in the merged skyrim/interface/BarterMenu_904bb0.cpp, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9004c0 BarterMenu::~BarterMenu
// CI hash: 0x9004c0 ??1BarterMenu@@UEAA@XZ
// Adapted bodies: BarterMenu::~BarterMenu, from the merged skyrim/interface/BarterMenu_904bb0.cpp
#include "BarterMenu_9004c0.h"

// Calls the object at 0x219ded8 and lowers the blur count; the members and the menu base are destroyed after that.
BarterMenu::~BarterMenu()
{
    g_global219ded8->Function1c2b70();
    g_global3230018->DecrementBlurCount();
}
