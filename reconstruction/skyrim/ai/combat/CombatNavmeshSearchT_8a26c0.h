// Source exposure: mixed (the executable's run-time type information; 2013 linker map names; the pinned image listing; community declarations through the included merged headers; CrashLogger PDB names in the included CombatNavmeshSearchT_8889b0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearchT: EXE_RTTI
// CombatPathingGoalPolicyFlee_8a26c0: EXE_RTTI; the class CombatPathingGoalPolicyFlee, with an address added
// CombatPathingGoalPolicyFlee_8a26c0::GetHeuristic: SYMBOLS(tesv-2013-map)
// CombatPathingGoalPolicyFlee_8a26c0::sphere, CombatPathingGoalPolicyFlee_8a26c0::unk10: GUESS(low)
// Adapted bodies: none known.
#pragma once

#include "skyrim/ai/combat/CombatNavmeshSearchT_8889b0.h"

// Defined in the included header.
template <class GoalPolicy, class SearchPolicy>
class CombatNavmeshSearchT;

// Its goal is to leave a sphere. A view of CombatPathingGoalPolicyFlee, which
// unmapped/support/CombatPathingGoalPolicyFlee_8a4360.h declares without GetHeuristic.
class CombatPathingGoalPolicyFlee_8a26c0
{
public:
    float GetHeuristic(const BSFastNavmeshTriLocation& location)
    {
        // The merged callee reads only the point of the location, through a view of its own.
        return Function8ee680(&sphere, reinterpret_cast<const Position8ee680*>(&location));
    }

    Sphere8ee680 sphere;  // 00
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(CombatNavmeshSearchT<CombatPathingGoalPolicyFlee_8a26c0, CombatPathingSearchPolicyStandard_8889b0>) == 0x210, "the size the deleting destructor frees");
