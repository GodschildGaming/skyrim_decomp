// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and similar sibling bodies through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x891df0 ??1?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@QEAA@XZ
// 0x891df0 CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>::~CombatPathRequestGeneric
// Adapted bodies: none
#include "CombatPathRequestGeneric_891df0.h"

// Destroys the goal policy, its part at 28 of the request first, then releases the shared object.
template <class GOAL, class SEARCH>
CombatPathRequestGeneric<GOAL, SEARCH>::~CombatPathRequestGeneric() = default;

template CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>::~CombatPathRequestGeneric();
