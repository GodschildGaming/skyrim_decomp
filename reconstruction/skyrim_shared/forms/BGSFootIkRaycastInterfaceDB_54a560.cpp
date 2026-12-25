// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted; the locked body follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x54a560 BGSFootIkRaycastInterfaceDB::Function54a560
// 0x54a860 BGSFootIkRaycastInterfaceDB::Function54a860
// Adapted bodies: both functions follow the shape of the merged unit skyrim_shared/actors/PlayerCharacter_75b510.cpp (PlayerCharacter::Function75b510); bscore/BSSpinLockGuard_54a2a0.h and the header it uses disclose the lock bodies.
#include "BGSFootIkRaycastInterfaceDB_54a560.h"

// Runs one pass over the reference's animation graphs with the raycast containers, under the database lock.
// The pass presumably drops the reference's cached raycasts; what it does is a guess.
void BGSFootIkRaycastInterfaceDB::Function54a560(TESObjectREFR* a_refr)
{
    BSSpinLockGuard lock(g_lock32047d8);
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (a_refr->GetAnimationGraphManagerImpl(manager)) {
        RemoveGraphs54a420 visitor = { graphMap, graphArray };
        RemoveGraphsRef54a420 visitorRef = { visitor };
        manager->Function54b7b0(visitorRef);
    }
}

// The same for a pass that also gets the reference; it presumably adds the reference's raycasts.
void BGSFootIkRaycastInterfaceDB::Function54a860(TESObjectREFR* a_refr)
{
    BSSpinLockGuard lock(g_lock32047d8);
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (a_refr->GetAnimationGraphManagerImpl(manager)) {
        UpdateGraphs54a860 visitor = { graphMap, graphArray, a_refr };
        UpdateGraphsRef54a860 visitorRef = { visitor };
        manager->Function54b580(visitorRef);
    }
}
