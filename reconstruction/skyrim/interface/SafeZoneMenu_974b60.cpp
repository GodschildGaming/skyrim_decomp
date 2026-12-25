// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: written from the pinned image listing; the creators are instances of the CreateMenu template of the merged unit skyrim/interface/Console_909ad0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x974b60 CreateMenu<SafeZoneMenu>
// CI hash: 0x974b60 ??$CreateMenu@VSafeZoneMenu@@@@YAPEAVSafeZoneMenu@@XZ
// 0x985270 CreateMenu<TitleSequenceMenu>
// CI hash: 0x985270 ??$CreateMenu@VTitleSequenceMenu@@@@YAPEAVTitleSequenceMenu@@XZ
// Adapted bodies: none; the CreateMenu template comes from the merged header Console_909ad0.h
#include "SafeZoneMenu_974b60.h"

// The functions the interface makes the two menus with.
template SafeZoneMenu* CreateMenu<SafeZoneMenu>();
template TitleSequenceMenu* CreateMenu<TitleSequenceMenu>();
