// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank: EXE_RTTI; the class names and the bases are those of the image's type descriptors
// CombatPathingGoalPolicyFindTargetLocation: from CombatPathingGoalPolicyFindTargetLocation_85e140.h, labelled there
// ScatterTable: from CombatPathingGoalPolicyFindAttackLocation_88f400.h, labelled there
// unk10, unk18, unk20, unk30, unk50: GUESS(low)
// g_flankSentinel: GUESS(low); the name the merged search creator at 0x894920 gives this address
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatPathingGoalPolicyFindAttackLocation_88f400.h"
#include "CombatPathingGoalPolicyFindTargetLocation_85e140.h"

extern std::uint32_t g_flankSentinel;  // 0x20b9ea4

// The goal of a flanking move: that of a search for a place to reach the target from, and one more object.
class CombatPathingGoalPolicyFlank : public CombatPathingGoalPolicyFindTargetLocation
{
public:
    BSTSmartPointer<void> unk30;  // 30
};
static_assert(offsetof(CombatPathingGoalPolicyFlank, unk30) == 0x30, "CombatPathingGoalPolicyFlank::unk30 offset");
static_assert(sizeof(CombatPathingGoalPolicyFlank) == 0x38, "CombatPathingGoalPolicyFlank size");

// The search rules of a flanking move. What its members hold is not known.
class CombatPathingSearchPolicyFlank : public CombatPathingSearchPolicyStandard
{
public:
    // Starts without the two objects and with an empty table; the last member stays unset.
    CombatPathingSearchPolicyFlank() :
        unk20(&g_flankSentinel)
    {
    }

    BSTSmartPointer<void> unk10;  // 10
    BSTSmartPointer<void> unk18;  // 18
    ScatterTable          unk20;  // 20
    std::uint64_t         unk50;  // 50
};
static_assert(offsetof(CombatPathingSearchPolicyFlank, unk10) == 0x10, "CombatPathingSearchPolicyFlank::unk10 offset");
static_assert(offsetof(CombatPathingSearchPolicyFlank, unk18) == 0x18, "CombatPathingSearchPolicyFlank::unk18 offset");
static_assert(offsetof(CombatPathingSearchPolicyFlank, unk20) == 0x20, "CombatPathingSearchPolicyFlank::unk20 offset");
static_assert(offsetof(CombatPathingSearchPolicyFlank, unk50) == 0x50, "CombatPathingSearchPolicyFlank::unk50 offset");
static_assert(sizeof(CombatPathingSearchPolicyFlank) == 0x58, "CombatPathingSearchPolicyFlank size");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathDestinationRef>) == 0x108, "the allocation size the creator requests");
