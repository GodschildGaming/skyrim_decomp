// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the included headers; the pinned image listing).
// Code origin: follows the merged FaderMenu::CreateMenu (reconstruction/unmapped/support/FaderMenu_92c590.cpp), with this menu's class; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x90d400 Console::CreateMenu
// CI hash: 0x90d400 ?CreateMenu@Console@@SAPEAV1@XZ
// Adapted bodies: CreateMenu, operator new, from FaderMenu in reconstruction/unmapped/support/FaderMenu_92c590.h and .cpp
#include "Console_90d400.h"

// Creates the menu on the interface heap, under memory context 0x46. The function at 0xb4710 registers it as this menu's creator.
Console* Console::CreateMenu()
{
    FaderMemScope memScope(0x46u);
    return new Console();
}
