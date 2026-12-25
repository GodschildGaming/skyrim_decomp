// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the lock guard follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3105a0 TESWorldSpace::Function3105a0
// Adapted bodies: none in this file; bscore/BSSpinLockGuard_54a2a0.h and the header it uses disclose the adapted lock bodies.
#include "TESWorldSpace_3105a0.h"

// Searches the fixed persistent references for the one closest to a_position, holding the map lock for the search.
TESObjectREFR* TESWorldSpace::Function3105a0(const NiPoint3& a_position)
{
    ClosestRef3105a0 closest(a_position);
    {
        BSSpinLockGuard lock(g_lock31df4d8);
        ClosestRefVisitor3105a0 visitor = { closest };
        fixedPersistentRefMap.table.Function313810(visitor);
    }
    return closest.found;
}
