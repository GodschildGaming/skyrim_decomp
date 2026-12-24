// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindTargetLocation: EXE_RTTI; the class name is that of the image's type descriptors
// CombatPathingKey, unk00, unk08, unk10, unk20, unk28: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatPathT_8e8d90.h"

// What the search compares its nodes with, presumably a navigation mesh and one of its triangles.
// The creators leave it unset.
struct CombatPathingKey
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};
static_assert(sizeof(CombatPathingKey) == 0x10, "CombatPathingKey size");

// The goal of a search for a place to reach the target from. What its members hold is a guess.
class CombatPathingGoalPolicyFindTargetLocation
{
public:
    // Starts at zero without the two objects.
    CombatPathingGoalPolicyFindTargetLocation() :
        unk28(nullptr)
    {
    }

    CombatPathingKey      unk00;  // 00
    NiPoint3              unk10;  // 10
    BSTSmartPointer<void> unk20;  // 20
    void*                 unk28;  // 28
};
static_assert(offsetof(CombatPathingGoalPolicyFindTargetLocation, unk10) == 0x10, "CombatPathingGoalPolicyFindTargetLocation::unk10 offset");
static_assert(offsetof(CombatPathingGoalPolicyFindTargetLocation, unk20) == 0x20, "CombatPathingGoalPolicyFindTargetLocation::unk20 offset");
static_assert(sizeof(CombatPathingGoalPolicyFindTargetLocation) == 0x30, "CombatPathingGoalPolicyFindTargetLocation size");
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>) == 0x158, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>) == 0xb8, "the allocation size the creator requests");
