// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFlee: EXE_RTTI; the class name and the base are those of the image's type descriptors
// CombatPathingGoalPolicyRetreat: from CombatPathingGoalPolicyRetreat_8ec590.h, labelled there
// unk10: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>

#include "CombatPathingGoalPolicyRetreat_8ec590.h"

// The goal of a flight: that of a retreat and an object whose kind is not known.
class CombatPathingGoalPolicyFlee : public CombatPathingGoalPolicyRetreat
{
public:
    // Starts without the object.
    CombatPathingGoalPolicyFlee() :
        unk10(nullptr)
    {
    }

    void* unk10;  // 10
};
static_assert(offsetof(CombatPathingGoalPolicyFlee, unk10) == 0x10, "CombatPathingGoalPolicyFlee::unk10 offset");
static_assert(sizeof(CombatPathingGoalPolicyFlee) == 0x18, "CombatPathingGoalPolicyFlee size");
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>) == 0x140, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>) == 0x70, "the allocation size the creator requests");
