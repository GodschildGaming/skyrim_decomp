// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathT, CombatPathingRequestGeneric, CombatNavmeshSearchT, CombatPathingGoalPolicyFlank, CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyFlank, CombatPathingSearchPolicyStandard: EXE_RTTI
// SaveGame, LoadGame, CreateRequest, CopyRequest, InitSearch, AddNeighbor, AddStart, Finish: GUESS(low); the slots are the ones of the run-time type information
// Adapted bodies: none
// The policies share this unit because the image calls the copy of a CombatPathingRequest here; with one policy in a unit the compiler expands it. The original grouping is not known.
// 0x893e90 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::SaveGame
// 0x893f40 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::LoadGame
// 0x894220 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::CreateRequest
// 0x894340 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::CopyRequest
// 0x894510 CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::InitSearch
// 0x894ac0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathDestinationRef>::SaveGame
// 0x894dc0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathDestinationRef>::CreateRequest
// 0x894f20 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathDestinationRef>::CopyRequest
// 0x895120 CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::InitSearch
// 0x895270 CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::SaveGame
// 0x8952f0 CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::LoadGame
// 0x895490 CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::AddNeighbor
// 0x895f20 CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::AddStart
// 0x895fe0 CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::AddNeighbor
// 0x8960f0 CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::Finish
// CI hash: 0x893e90 ?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x893f40 ?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// CI hash: 0x894220 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x894340 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x894510 ?InitSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UEAA_NPEAVCombatNavmeshSearch@@@Z
// CI hash: 0x894ac0 ?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x894dc0 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x894f20 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x895120 ?InitSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UEAA_NPEAVCombatNavmeshSearch@@@Z
// CI hash: 0x895270 ?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x8952f0 ?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// CI hash: 0x895490 ?AddNeighbor@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@AEBUBSFastNavmeshEdgeHandle@@PEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@M@Z
// CI hash: 0x895f20 ?AddStart@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UEAAXAEBUBSFastNavmeshTriLocation@@M@Z
// CI hash: 0x895fe0 ?AddNeighbor@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UEAAXAEBUBSFastNavmeshTriLocation@@AEBUBSFastNavmeshEdgeHandle@@PEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@M@Z
// CI hash: 0x8960f0 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UEAA_NXZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyFlank_893e90.h"

#include "CombatPathT.h"

// Saves the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::SaveGame(BGSSaveGameBuffer* a_buffer);

// Loads the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::LoadGame(BGSLoadGameBuffer* a_buffer);

// Makes the request from the policies of the path.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::CreateRequest();

// Replaces the request of the path with a copy of it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>::CopyRequest();

// Gives the search the policies of the request.
template bool CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::InitSearch(CombatNavmeshSearch* a_search);

// Saves the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathDestinationRef>::SaveGame(BGSSaveGameBuffer* a_buffer);

// Makes the request from the policies of the path.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathDestinationRef>::CreateRequest();

// Replaces the request of the path with a copy of it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>, CombatPathDestinationRef>::CopyRequest();

// Gives the search the policies of the request.
template bool CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::InitSearch(CombatNavmeshSearch* a_search);

// Saves the request with its policies.
template void CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::SaveGame(BGSSaveGameBuffer* a_buffer);

// Loads the request with its policies.
template void CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::LoadGame(BGSLoadGameBuffer* a_buffer);

// Adds the node that an edge leads to.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::AddNeighbor(const BSFastNavmeshTriLocation& a_location, const BSFastNavmeshEdgeHandle& a_edge, NavmeshNode* a_parent, float a_weight);

// Adds a node the search starts from.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::AddStart(const BSFastNavmeshTriLocation& a_location, float a_cost);

// Adds the node that an edge leads to.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::AddNeighbor(const BSFastNavmeshTriLocation& a_location, const BSFastNavmeshEdgeHandle& a_edge, NavmeshNode* a_parent, float a_weight);

// Ends the search and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::Finish();
