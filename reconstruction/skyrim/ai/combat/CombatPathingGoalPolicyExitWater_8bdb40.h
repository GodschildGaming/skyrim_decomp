// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyExitWater: EXE_RTTI; the class name is that of the image's type descriptors, whose empty base CombatPathingGoalPolicy is left out
// unk00, unk08: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>

#include "CombatPathT_8e8d90.h"

// The goal of getting out of the water. What its members hold is not known.
class CombatPathingGoalPolicyExitWater
{
public:
    // Starts without the object and at the engine's zero point.
    CombatPathingGoalPolicyExitWater() :
        unk00(nullptr),
        unk08(g_zeroPoint331c458)
    {
    }

    void*    unk00;  // 00
    NiPoint3 unk08;  // 08
};
static_assert(offsetof(CombatPathingGoalPolicyExitWater, unk08) == 0x8, "CombatPathingGoalPolicyExitWater::unk08 offset");
static_assert(sizeof(CombatPathingGoalPolicyExitWater) == 0x18, "CombatPathingGoalPolicyExitWater size");
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>) == 0x140, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>) == 0x70, "the allocation size the creator requests");
