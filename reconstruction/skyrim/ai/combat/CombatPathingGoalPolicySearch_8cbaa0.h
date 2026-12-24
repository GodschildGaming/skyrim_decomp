// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicySearch: EXE_RTTI; the class name is that of the image's type descriptors
// BSTArray: from bscore/BSTArray.h, labelled there
// unk00, unk08, unk10, unk28, unk34, unk38: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "CombatPathT_8e8d90.h"

// The goal of a search. What its members hold is not known.
class CombatPathingGoalPolicySearch
{
public:
    CombatPathingGoalPolicySearch();   // callee at 0x8ce5c0
    ~CombatPathingGoalPolicySearch();  // callee at 0x8ce7d0

    std::uint32_t         unk00;  // 00
    BSTSmartPointer<void> unk08;  // 08
    BSTArray<void*>       unk10;  // 10
    NiPoint3              unk28;  // 28
    std::uint32_t         unk34;  // 34
    BSTSmartPointer<void> unk38;  // 38
};
static_assert(offsetof(CombatPathingGoalPolicySearch, unk10) == 0x10, "CombatPathingGoalPolicySearch::unk10 offset");
static_assert(offsetof(CombatPathingGoalPolicySearch, unk28) == 0x28, "CombatPathingGoalPolicySearch::unk28 offset");
static_assert(offsetof(CombatPathingGoalPolicySearch, unk38) == 0x38, "CombatPathingGoalPolicySearch::unk38 offset");
static_assert(sizeof(CombatPathingGoalPolicySearch) == 0x40, "CombatPathingGoalPolicySearch size");
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>) == 0x168, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>) == 0x98, "the allocation size the creator requests");
