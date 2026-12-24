// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathT, CombatNavmeshSearchT, CombatPathBuilderT, CombatPathingRequestGeneric, CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard: EXE_RTTI
// CreateRequest, CopyRequest, CreateSearch, AddStart, AddNeighbor, LoadGame, InitSearch: GUESS(low); the slots are the ones of the run-time type information
// Adapted bodies: none
// The policies share this unit because the image calls the copy of a CombatPathingRequest here; with one policy in a unit the compiler expands it. The original grouping is not known.
// 0x888d30 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest
// 0x88c950 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest
// 0x89e970 CombatPathBuilderT<CombatPathBuilderOpen, CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>::CreateSearch
// 0x8a3160 CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::AddStart
// 0x8a3220 CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::AddNeighbor
// 0x8a4600 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest
// 0x8a4710 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest
// 0x8a4b90 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame
// 0x8a4e60 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest
// 0x8a4f60 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest
// 0x8a5120 CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::InitSearch
// CI hash: 0x888d30 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x88c950 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x89e970 ?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderOpen@@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAVCombatNavmeshSearch@@XZ
// CI hash: 0x8a3160 ?AddStart@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@M@Z
// CI hash: 0x8a3220 ?AddNeighbor@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@AEBUBSFastNavmeshEdgeHandle@@PEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@M@Z
// CI hash: 0x8a4600 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x8a4710 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x8a4b90 ?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// CI hash: 0x8a4e60 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x8a4f60 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x8a5120 ?InitSearch@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UEAA_NPEAVCombatNavmeshSearch@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyRetreat.h"

#include "CombatPathT.h"

// Makes the request from the policies of the path.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest();

// Replaces the request of the path with a copy of it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest();

// Makes the search for the request of the builder.
template CombatNavmeshSearch* CombatPathBuilderT<CombatPathBuilderOpen, CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>::CreateSearch();

// Adds a node the search starts from.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::AddStart(const BSFastNavmeshTriLocation& a_location, float a_cost);

// Adds the node that an edge leads to.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::AddNeighbor(const BSFastNavmeshTriLocation& a_location, const BSFastNavmeshEdgeHandle& a_edge, NavmeshNode* a_parent, float a_weight);

// Makes the request from the policies of the path.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest();

// Replaces the request of the path with a copy of it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest();

// Loads the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame(BGSLoadGameBuffer* a_buffer);

// Makes the request from the policies of the path.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest();

// Replaces the request of the path with a copy of it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest();

// Gives the search the policies of the request.
template bool CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard>::InitSearch(CombatNavmeshSearch* a_search);
