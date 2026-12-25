// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: the body of the deleting twin in the merged skyrim/interface/GiftMenu_930f20.cpp, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92ec70 GiftMenu::~GiftMenu
// CI hash: 0x92ec70 ??1GiftMenu@@UEAA@XZ
// Adapted bodies: GiftMenu::~GiftMenu, from the merged skyrim/interface/GiftMenu_930f20.cpp
#include "GiftMenu_92ec70.h"

// Leaves the menu's interface mode and lowers the blur count; the members and the menu base are destroyed after that.
GiftMenu::~GiftMenu()
{
    SendHUDMessage::PopHUDMode(kModeName196f478);
    g_global3230018->DecrementBlurCount();
}
