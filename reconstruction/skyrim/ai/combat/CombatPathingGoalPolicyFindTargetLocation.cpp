// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearchT, CombatPathT, CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard: EXE_RTTI
// Finish, SaveGame, LoadGame, CreateRequest, CopyRequest: GUESS(low); the slots are the ones of the run-time type information
// Adapted bodies: none
// 0x85d610 CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>::Finish
// 0x85e630 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::SaveGame
// 0x85e6f0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::LoadGame
// 0x85ea10 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::CreateRequest
// 0x85eb50 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::CopyRequest
// CI hash: 0x85d610 ?Finish@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UEAA_NXZ
// CI hash: 0x85e630 ?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x85e6f0 ?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// CI hash: 0x85ea10 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x85eb50 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UEAAPEAVCombatPathingRequest@@XZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyFindTargetLocation.h"

#include "CombatPathT.h"

// The next three bodies are repeated from the units that own them (0x85d190, 0x85d1f0, 0x85d210): the compiler expands them here, and calls them from the flanking policy's unit.

// The chosen place, or the location when there is no list.
inline bool CombatPathingGoalPolicyFindTargetLocation::GetGoalPosition(NiPoint3& a_position) const
{
    if (unk20.get()) {
        a_position = unk20->nodes[unk20->index].position;
    } else {
        a_position = location.position;
    }
    return true;
}

// Saves the list of places.
inline void CombatPathingGoalPolicyFindTargetLocation::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveObject(unk20.get());
}

// Loads the list of places.
inline void CombatPathingGoalPolicyFindTargetLocation::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    unk20 = static_cast<CombatTargetLocations*>(a_buffer->LoadObject());
}

// Ends the search and puts the last point of the path on the goal.
template bool CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>::Finish();

// Saves the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::SaveGame(BGSSaveGameBuffer* a_buffer);

// Loads the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::LoadGame(BGSLoadGameBuffer* a_buffer);

// Makes the request from the policies of the path.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::CreateRequest();

// Replaces the request of the path with a copy of it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationRef>::CopyRequest();
