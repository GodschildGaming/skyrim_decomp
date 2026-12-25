// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x896bd0 CombatNavmeshSearchT_896bd0<CombatPathingGoalPolicyFlank_896bd0>::IsGoal
// 0x8a3090 CombatNavmeshSearchT_896bd0<CombatPathingGoalPolicyFlee_896bd0>::IsGoal
// CI hash: 0x896bd0 ?IsGoal@?$CombatNavmeshSearchT_896bd0@VCombatPathingGoalPolicyFlank_896bd0@@@@UEBA_NAEBUSearchNode_896bd0@@@Z
// CI hash: 0x8a3090 ?IsGoal@?$CombatNavmeshSearchT_896bd0@VCombatPathingGoalPolicyFlee_896bd0@@@@UEBA_NAEBUSearchNode_896bd0@@@Z
// Adapted bodies: none
#include "CombatNavmeshSearchT_896bd0.h"

// The goal tests of the flank and flee searches.
template bool CombatNavmeshSearchT_896bd0<CombatPathingGoalPolicyFlank_896bd0>::IsGoal(const SearchNode_896bd0&) const;
template bool CombatNavmeshSearchT_896bd0<CombatPathingGoalPolicyFlee_896bd0>::IsGoal(const SearchNode_896bd0&) const;
