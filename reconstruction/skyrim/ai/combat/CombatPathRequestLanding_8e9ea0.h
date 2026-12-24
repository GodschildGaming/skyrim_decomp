// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from fo4-private through BSTDerivedCreator.h).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequestLanding_8e9ea0: STANDIN EXE_RTTI; the class is CombatPathRequestLanding
// unk00, unk08, unk0C, unk10: GUESS(low)
// BSTDerivedCreator::Create: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through BSTDerivedCreator.h
#pragma once

#include "skyrim/ai/combat/CombatPathT_8e9920.h"

// The request half of a landing path. The merged CombatPathRequestLanding has neither a constructor nor these members.
class CombatPathRequestLanding_8e9ea0
{
public:
    CombatPathRequestLanding_8e9ea0();  // callee at 0x8db060, merged as Unlock8db060::Function8db060; declared only

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(CombatPathT_8e9920<CombatPathRequestLanding_8e9ea0, CombatPathDestinationLocation_8e9920>) == 0x70, "the allocation size the creator requests");
