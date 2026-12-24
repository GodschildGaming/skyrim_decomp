// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the headers; one body repeated from a merged unit that adapted it from anonymous permitted sibling source).
// Code origin: original reconstruction from the pinned image listing, except CombatPathingGoalPolicyLocation::GetClassType, repeated from the merged unit of 0x8e7b40.
// Origin: that one body is adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorFlankingMovement.cpp:321
// CombatPathingGoalPolicyLocation::GetClassType: SIBLING(fo4-private@1b765c70, author-permission); the steps of the body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuilderT, CombatNavmeshSearchT, CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard: EXE_RTTI
// CreateSearch, GetGoalPolicy, Finish: GUESS(low); the slots are the ones of the run-time type information
// Adapted bodies: CombatPathingGoalPolicyLocation::GetClassType, as credited above; no other
// 0x888f50 CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::CreateSearch
// 0x889bb0 CombatNavmeshSearchT<CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::GetGoalPolicy
// 0x88c3c0 CombatNavmeshSearchT<CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::Finish
// CI hash: 0x888f50 ?CreateSearch@?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAVCombatNavmeshSearch@@XZ
// CI hash: 0x889bb0 ?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAXI@Z
// CI hash: 0x88c3c0 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyStandard.h"

#include "CombatPathT.h"

// Repeated from the unit that owns it (0x8e7b40): the compiler expands it here, and calls it from the unit of the location policy.
inline unsigned int CombatPathingGoalPolicyLocation::GetClassType()
{
    static const unsigned int classType = [] {
        unsigned int crc = 0;
        BSCRC32::GenerateCRC(crc, "CombatPathingGoalPolicyLocation", 0);
        return crc;
    }();
    return classType;
}

// Makes the search for the request of the builder.
template CombatNavmeshSearch* CombatPathBuilderT<CombatPathBuilderStandard, CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::CreateSearch();

// The goal policy, if it is of the class asked for.
template void* CombatNavmeshSearchT<CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::GetGoalPolicy(unsigned int a_classType);

// Ends the search and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyStandard, CombatPathingSearchPolicyStandard>::Finish();
