// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the lock guard follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x54a2a0 BGSFootIkRaycastInterfaceDB::Function54a2a0
// 0x54a420 BGSFootIkRaycastInterfaceDB::Function54a420
// Adapted bodies: none in this file; bscore/BSSpinLockGuard_54a2a0.h and the header it uses disclose the adapted lock bodies.
#include "BGSFootIkRaycastInterfaceDB_54a2a0.h"

// Passes the map and the reference to the reference's animation graph manager, when it has one, under the store's lock.
void BGSFootIkRaycastInterfaceDB::Function54a2a0(TESObjectREFR* a_refr)
{
    BSSpinLockGuard lock(g_lock32047d8);
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (a_refr->GetAnimationGraphManagerImpl(manager)) {
        AddGraphs54a2a0 visitor = { graphMap, a_refr };
        AddGraphsRef54a2a0 visitorRef = { visitor };
        manager->Function54baf0(visitorRef);
    }
}

// Passes the map and the array to the given animation graph manager, when there is one, under the store's lock.
void BGSFootIkRaycastInterfaceDB::Function54a420(const BSTSmartPointer<BSAnimationGraphManager>& a_manager)
{
    BSSpinLockGuard lock(g_lock32047d8);
    if (a_manager) {
        RemoveGraphs54a420 visitor = { graphMap, graphArray };
        RemoveGraphsRef54a420 visitorRef = { visitor };
        a_manager->Function54bcd0(visitorRef);
    }
}
