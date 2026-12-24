// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFlankDistant, CombatPathDestinationLocation: EXE_RTTI; the class names are those of the image's type descriptors
// unk00, unk0C, unk18, unk1C: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>

#include "CombatPathT_8e8d90.h"

// The goal of a wide flanking move: two points that start at zero and two values the creators leave unset.
class CombatPathingGoalPolicyFlankDistant
{
public:
    NiPoint3 unk00;  // 00
    NiPoint3 unk0C;  // 0C
    float    unk18;  // 18
    float    unk1C;  // 1C
};
static_assert(offsetof(CombatPathingGoalPolicyFlankDistant, unk0C) == 0xC, "CombatPathingGoalPolicyFlankDistant::unk0C offset");
static_assert(offsetof(CombatPathingGoalPolicyFlankDistant, unk18) == 0x18, "CombatPathingGoalPolicyFlankDistant::unk18 offset");
static_assert(sizeof(CombatPathingGoalPolicyFlankDistant) == 0x20, "CombatPathingGoalPolicyFlankDistant size");

// A path destination that is a place.
class CombatPathDestinationLocation : public CombatPathDestination
{
public:
    // Starts at the zero point; the minus one presumably means unset.
    CombatPathDestinationLocation() :
        unk18(g_float19675c0)
    {
    }

    DestinationPlace unk00;  // 00
    float            unk18;  // 18
};
static_assert(offsetof(CombatPathDestinationLocation, unk18) == 0x18, "CombatPathDestinationLocation::unk18 offset");
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>) == 0x148, "the allocation size the creator requests");
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>) == 0x98, "the allocation size the creator requests");
