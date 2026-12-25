// Source exposure: mixed (community declarations; the run-time type information of the image; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the base destructor repeats the merged unit BGSBaseAlias (0x392c60).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x392cb0 BGSLocAlias::~BGSLocAlias
// CI hash: 0x392cb0 ??_GBGSLocAlias@@UEAAPEAXI@Z
// Adapted bodies: BGSBaseAlias::~BGSBaseAlias repeats the merged unit skyrim_shared/quest/BGSBaseAlias.cpp (0x392c60, MIT); the inlined table erase follows the merged unit BGSMaterialType_3220d0 (0x322130, MIT), as bscore/PointerTable4b4c10.h says.
#include "BGSLocAlias_392cb0.h"

// Releases the member at 0x8; the deleting form of this destructor is at 0x392c60.
inline BGSBaseAlias::~BGSBaseAlias()
{
    AliasMemberCleanupStub(&unknown08);
}

// Not compared: defined so that the compiler emits the table and, beside it, the deleting destructor that is compared.
BGSLocAlias::BGSLocAlias() {}

// Frees the conditions and takes the alias out of the table of values by alias.
BGSLocAlias::~BGSLocAlias()
{
    delete conditions;
    gPtrTable3dffb0.Erase(this);
}
