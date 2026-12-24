// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyReturnToCombatArea: EXE_RTTI; the class name is that of the image's type descriptors
// CombatPathDestinationLocation: from CombatPathingGoalPolicyFlankDistant_8939c0.h, labelled there
// CombatPathingKey: from CombatPathingGoalPolicyFindTargetLocation_85e140.h, labelled there
// unk00, unk10, unk20, unk28: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>

#include "CombatPathingGoalPolicyFindTargetLocation_85e140.h"
#include "CombatPathingGoalPolicyFlankDistant_8939c0.h"

// The goal of going back to the combat area. The creators leave its first member unset. What its members hold is a guess.
class CombatPathingGoalPolicyReturnToCombatArea
{
public:
    CombatPathingKey      unk00;  // 00
    NiPoint3              unk10;  // 10
    BSTSmartPointer<void> unk20;  // 20
    NiPoint3              unk28;  // 28
};
static_assert(offsetof(CombatPathingGoalPolicyReturnToCombatArea, unk10) == 0x10, "CombatPathingGoalPolicyReturnToCombatArea::unk10 offset");
static_assert(offsetof(CombatPathingGoalPolicyReturnToCombatArea, unk20) == 0x20, "CombatPathingGoalPolicyReturnToCombatArea::unk20 offset");
static_assert(offsetof(CombatPathingGoalPolicyReturnToCombatArea, unk28) == 0x28, "CombatPathingGoalPolicyReturnToCombatArea::unk28 offset");
static_assert(sizeof(CombatPathingGoalPolicyReturnToCombatArea) == 0x38, "CombatPathingGoalPolicyReturnToCombatArea size");
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>) == 0x160, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>) == 0xb0, "the allocation size the creator requests");
