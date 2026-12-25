// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: the body of the deleting twin in skyrim/interface/InventoryMenu_946460.cpp of pull request 4119 at a9ff0c2244, same contributor, MIT, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x942a90 InventoryMenu::~InventoryMenu
// CI hash: 0x942a90 ??1InventoryMenu@@UEAA@XZ
// Adapted bodies: InventoryMenu::~InventoryMenu, from skyrim/interface/InventoryMenu_946460.cpp of pull request 4119 at a9ff0c2244, same contributor, MIT
#include "InventoryMenu_942a90.h"

// Lowers the blur count, leaves the menu's interface mode and its three input contexts, and tells the
// object at 0x219e5e8; the members and the menu base are destroyed after that.
InventoryMenu::~InventoryMenu()
{
    g_global3230018->DecrementBlurCount();
    SendHUDMessage::PopHUDMode(kModeName196f478);
    g_controlMap31a5690->PopInputContext(UserEvents::kInventory);
    g_controlMap31a5690->PopInputContext(UserEvents::kItemMenu);
    g_controlMap31a5690->PopInputContext(UserEvents::kMenuMode);
    g_219e5e8->Function197870(true);
}
