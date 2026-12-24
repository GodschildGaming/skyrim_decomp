// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuilderT, CombatNavmeshSearchT, CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard: EXE_RTTI
// CreateSearch, AddStart, AddNeighbor, IsGoal: GUESS(low); the slots are the ones of the run-time type information
// Adapted bodies: none
// 0x8c6650 CombatPathBuilderT<CombatPathBuilderOpen, CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::CreateSearch
// 0x8cada0 CombatNavmeshSearchT<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::AddStart
// 0x8cae80 CombatNavmeshSearchT<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::AddNeighbor
// 0x8cb8f0 CombatNavmeshSearchT<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::IsGoal
// CI hash: 0x8c6650 ?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAVCombatNavmeshSearch@@XZ
// CI hash: 0x8cada0 ?AddStart@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@M@Z
// CI hash: 0x8cae80 ?AddNeighbor@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@AEBUBSFastNavmeshEdgeHandle@@PEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@M@Z
// CI hash: 0x8cb8f0 ?IsGoal@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UEAA_NPEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicySearch.h"

#include "CombatPathT.h"

// Makes the search for the request of the builder.
template CombatNavmeshSearch* CombatPathBuilderT<CombatPathBuilderOpen, CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::CreateSearch();

// Adds a node the search starts from.
template void CombatNavmeshSearchT<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::AddStart(const BSFastNavmeshTriLocation& a_location, float a_cost);

// Adds the node that an edge leads to.
template void CombatNavmeshSearchT<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::AddNeighbor(const BSFastNavmeshTriLocation& a_location, const BSFastNavmeshEdgeHandle& a_edge, NavmeshNode* a_parent, float a_weight);

// Asks the goal policy about a node.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::IsGoal(NavmeshNode* a_node);
