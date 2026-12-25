// Source exposure: mixed (community declarations; sibling source through the included shared header; the run-time type information of the image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the table is the one in bscore/PointerTable4b4c10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b4c10 BSTempEffectSPG::~BSTempEffectSPG
// Adapted bodies: the inlined table erase follows the merged unit BGSMaterialType_3220d0 (0x322130, MIT), as bscore/PointerTable4b4c10.h says; the shared NiPointer names its own sources.
#include "BSTempEffectSPG_4b4c10.h"

// Takes the effect out of the table of effects by geometry data, then releases the geometry.
BSTempEffectSPG::~BSTempEffectSPG()
{
    g_effectTable20b2f28.Erase(data);
}
