// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuilderT, CombatNavmeshSearchT, CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard: EXE_RTTI
// CreateSearch, Finish: GUESS(low); the slots are the ones of the run-time type information
// Adapted bodies: none
// 0x8e79a0 CombatPathBuilderT<CombatPathBuilderOpen, CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard>::CreateSearch
// 0x8e85d0 CombatNavmeshSearchT<CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard>::Finish
// CI hash: 0x8e79a0 ?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyLocation@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAVCombatNavmeshSearch@@XZ
// CI hash: 0x8e85d0 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyLocation@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyLocation.h"

#include "CombatPathT.h"

// Makes the search for the request of the builder.
template CombatNavmeshSearch* CombatPathBuilderT<CombatPathBuilderOpen, CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard>::CreateSearch();

// Ends the search and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyLocation, CombatPathingSearchPolicyStandard>::Finish();
