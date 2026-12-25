// Source exposure: mixed (the executable's run-time type information; 2013 linker map names; the pinned image listing; community declarations through the included merged headers; CrashLogger PDB names in the included CombatNavmeshSearchT_8889b0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearchT, CombatPathingGoalPolicyFindCover: EXE_RTTI
// CombatPathingGoalPolicyFindCover::GetHeuristic: SYMBOLS(tesv-2013-map)
// CombatPathingGoalPolicyFindCover::unk00: GUESS(low)
// Adapted bodies: none known.
#pragma once

#include "skyrim/ai/combat/CombatNavmeshSearchT_8889b0.h"

// Defined in the included header.
template <class GoalPolicy, class SearchPolicy>
class CombatNavmeshSearchT;

// Its goal is a place in cover.
class CombatPathingGoalPolicyFindCover
{
public:
    float GetHeuristic(const BSFastNavmeshTriLocation& location);  // callee at 0x8d72c0

    void* unk00;  // 00
};
