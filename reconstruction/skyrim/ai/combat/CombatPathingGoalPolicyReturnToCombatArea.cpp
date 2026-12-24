// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuilderT, CombatNavmeshSearchT, CombatPathT, CombatPathingGoalPolicyExitWater, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard: EXE_RTTI
// CreateSearch, AddNeighbor, Finish, IsGoal, LoadGame, CreateRequest, CopyRequest, SaveGame: GUESS(low); the slots are the ones of the run-time type information
// Adapted bodies: none
// The policies share this unit because the image calls the copy of a CombatPathingRequest here; with one policy in a unit the compiler expands it. The original grouping is not known.
// 0x8bd4d0 CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::CreateSearch
// 0x8bde80 CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>::AddNeighbor
// 0x8bdf40 CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>::Finish
// 0x8bed50 CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::Finish
// 0x8bf7a0 CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::IsGoal
// 0x8bfb60 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame
// 0x8bfdf0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest
// 0x8bfef0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest
// 0x8c0270 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::SaveGame
// 0x8c0340 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::LoadGame
// 0x8c05f0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::CreateRequest
// 0x8c0740 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::CopyRequest
// CI hash: 0x8bd4d0 ?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAVCombatNavmeshSearch@@XZ
// CI hash: 0x8bde80 ?AddNeighbor@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@AEBUBSFastNavmeshEdgeHandle@@PEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@M@Z
// CI hash: 0x8bdf40 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// CI hash: 0x8bed50 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// CI hash: 0x8bf7a0 ?IsGoal@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UEAA_NPEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z
// CI hash: 0x8bfb60 ?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// CI hash: 0x8bfdf0 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x8bfef0 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x8c0270 ?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x8c0340 ?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// CI hash: 0x8c05f0 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x8c0740 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEAAPEAVCombatPathingRequest@@XZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyReturnToCombatArea.h"

#include "CombatPathT.h"

// Makes the search for the request of the builder.
template CombatNavmeshSearch* CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::CreateSearch();

// Adds the node that an edge leads to.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>::AddNeighbor(const BSFastNavmeshTriLocation& a_location, const BSFastNavmeshEdgeHandle& a_edge, NavmeshNode* a_parent, float a_weight);

// Ends the search and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>::Finish();

// Ends the search and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::Finish();

// Asks the goal policy about a node.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>::IsGoal(NavmeshNode* a_node);

// Loads the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame(BGSLoadGameBuffer* a_buffer);

// Makes the request from the policies of the path.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest();

// Replaces the request of the path with a copy of it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest();

// Saves the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::SaveGame(BGSSaveGameBuffer* a_buffer);

// Loads the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::LoadGame(BGSLoadGameBuffer* a_buffer);

// Makes the request from the policies of the path.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::CreateRequest();

// Replaces the request of the path with a copy of it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::CopyRequest();
