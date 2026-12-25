// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted; the locked body follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateGraphs54a860, UpdateGraphsRef54a860, graphMap, graphArray, refr, visitor, visitorRef, manager, lock, a_refr: GUESS(low)
// BGSFootIkRaycastInterfaceDB, BSAnimationGraphManager, RemoveGraphs54a420, RemoveGraphsRef54a420, GraphMap54a2a0, GraphArray54a420, BSTSmartPointer, TESObjectREFR, BSSpinLockGuard, g_lock32047d8: from skyrim_shared/forms/BGSFootIkRaycastInterfaceDB_54a2a0.h, labelled there
#pragma once

#include "BGSFootIkRaycastInterfaceDB_54a2a0.h"

// What 0x54b580 needs for each graph: the map, the array and the reference the graphs belong to.
struct UpdateGraphs54a860
{
    GraphMap54a2a0&   graphMap;    // 00
    GraphArray54a420& graphArray;  // 08
    TESObjectREFR*    refr;        // 10
};
static_assert(sizeof(UpdateGraphs54a860) == 0x18, "UpdateGraphs54a860 size");

struct UpdateGraphsRef54a860
{
    UpdateGraphs54a860& visitor;  // 00
};
