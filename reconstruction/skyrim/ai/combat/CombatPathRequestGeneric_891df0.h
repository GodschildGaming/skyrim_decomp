// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and similar sibling bodies through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequestGeneric, CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard: EXE_RTTI; the request is a template argument of the image's CombatPathT class, whose deleting destructor 0x890c50 destroys it at 38; the policy members are stand-ins
// CombatPathRequest891df0: GUESS(low); guess: what the request holds ahead of its policies
// CombatPathRequest891df0::object, CombatPathingGoalPolicyFindAttackLocation::object00, CombatPathingGoalPolicyFindAttackLocation::unk08, CombatPathingGoalPolicyFindAttackLocation::part20, CombatPathingGoalPolicyFindAttackLocation::unk28, CombatPathingSearchPolicyStandard::unk00: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/combat/CombatNavmeshSearchT_887ba0.h"
#include "skyrim/ai/combat/CombatPathingRequestGeneric_890ec0.h"

class CombatPathRequest891df0
{
public:
    BSTSmartPointer<CountedObject> object;  // 00
};

class CombatPathingGoalPolicyFindAttackLocation
{
public:
    NiPointer<NiRefObject> object00;     // 00
    std::uint8_t           unk08[0x18];  // 08
    Part891cd0             part20;       // 20
    std::uint8_t           unk28[0x28];  // 28
};
static_assert(offsetof(CombatPathingGoalPolicyFindAttackLocation, part20) == 0x20, "part20 offset");
static_assert(sizeof(CombatPathingGoalPolicyFindAttackLocation) == 0x50, "CombatPathingGoalPolicyFindAttackLocation size");

// What a combat path is asked for: a shared object and the policies of the search that answers it.
template <class GOAL, class SEARCH>
class CombatPathRequestGeneric : public CombatPathRequest891df0, public GOAL, public SEARCH
{
public:
    ~CombatPathRequestGeneric();
};
static_assert(sizeof(CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>) == 0x68, "it fills the rest of the 0xA0 bytes of its CombatPathT");
