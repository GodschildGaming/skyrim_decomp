// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from fo4-private through BSTDerivedCreator.h; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequestOrbit_8e9cd0: STANDIN EXE_RTTI; the class is CombatPathRequestOrbit
// fOrbitRadius: SYMBOLS(fo4-pdb); as the merged CombatPathRequestOrbit_8daf60.h names it
// unk00, unk0C, unk10: GUESS(low)
// BSTDerivedCreator::Create: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through BSTDerivedCreator.h
#pragma once

#include "skyrim/ai/combat/CombatPathT_8e9920.h"

// The request half of an orbiting path. The merged CombatPathRequestOrbit (CombatPathRequestOrbit_8daf60.h) has no
// default constructor and is shorter than the request of this path.
class CombatPathRequestOrbit_8e9cd0
{
public:
    CombatPathRequestOrbit_8e9cd0();  // callee at 0x8daf40, merged as Unlock8daf40::Function8daf40; declared only

    void*         unk00;         // 00
    float         fOrbitRadius;  // 08
    std::uint32_t unk0C;         // 0C
    std::uint64_t unk10;         // 10
};
static_assert(sizeof(CombatPathT_8e9920<CombatPathRequestOrbit_8e9cd0, CombatPathDestinationLocation_8e9920>) == 0x70, "the allocation size the creator requests");
