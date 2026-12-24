// Source exposure: mixed (the listing of the pinned image; community declarations, symbol-file names and sibling source through the included merged headers; names from the 2013 linker map).
// Code origin: original reconstruction written from the pinned image listing; written from this author's own unit for 0x19b00 (gamebryo/nianimation/NiColorData_19b00); the element type, the count and the array differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ab10 spLODLandRootPerLevel (initializer)
// CI hash: 0x8ab10 ??__EspLODLandRootPerLevel@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x19b00 (gamebryo/nianimation/NiColorData_19b00)
#include "NiNode_8ab10.h"

// The land root nodes of the four levels of detail; BGSTerrainManager::GetLODLandRootForLevel at 0x5164c0 returns one of them.
NiPointer<NiNode> spLODLandRootPerLevel[4];
