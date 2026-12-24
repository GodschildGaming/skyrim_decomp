// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyRetreat: EXE_RTTI; the class name is that of the image's type descriptors, whose empty base CombatPathingGoalPolicy is left out
// unk00, unk0C: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>

#include "CombatPathT_8e8d90.h"

// The goal of a retreat. That the last member is a distance from the point is a guess.
class CombatPathingGoalPolicyRetreat
{
public:
    // Starts at the engine's zero point with a zero distance.
    CombatPathingGoalPolicyRetreat() :
        unk00(g_zeroPoint331c458),
        unk0C(0.0f)
    {
    }

    NiPoint3 unk00;  // 00
    float    unk0C;  // 0C
};
static_assert(offsetof(CombatPathingGoalPolicyRetreat, unk0C) == 0xC, "CombatPathingGoalPolicyRetreat::unk0C offset");
static_assert(sizeof(CombatPathingGoalPolicyRetreat) == 0x10, "CombatPathingGoalPolicyRetreat size");
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>) == 0x138, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>) == 0x68, "the allocation size the creator requests");
