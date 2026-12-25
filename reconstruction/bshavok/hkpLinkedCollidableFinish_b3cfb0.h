// Source exposure: mixed (the pinned image listing; sibling decompilation, community declarations and CrashLogger PDB names through bshavok/hkpWorldObject_b5dc00.h).
// Code origin: adapted from finishWorldCollidable in the merged bshavok/hkpWorldObject_b5dc00.cpp, split into the three steps the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworldobject.cpp:169 (through bshavok/hkpWorldObject_b5dc00.cpp)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkpCollidable.h:38 (through bshavok/hkpWorldObject_b5dc00.h)
// Adapted bodies: the three compared bodies, from finishWorldCollidable (bshavok/hkpWorldObject_b5dc00.cpp).
// hkpLinkedCollidableFinish_b3cfb0, FinishBoundingVolumeData, FinishCollidable, FinishLinkedCollidable, FinishBounds, a_object, a_finishing, a_bounds, collidable: GUESS(low)
// hkpLinkedCollidable, hkpTypedBroadPhaseHandle, BoundingVolumeData, CollisionEntries and their members: from bshavok/hkpWorldObject_b5dc00.h, labelled there
#pragma once

#include <cstdint>

#include "hkpWorldObject_b5dc00.h"

// The steps that run on collidables after they were loaded from a file.
class hkpLinkedCollidableFinish_b3cfb0
{
public:
    // Marks the bounds as invalid and drops the child shape data.
    static void FinishBoundingVolumeData(BoundingVolumeData* a_object, std::int32_t a_finishing);  // compared: 0xb3cfb0
    // Finishes the bounds and lets the broad-phase handle find its collidable again.
    static void FinishCollidable(hkpLinkedCollidable* a_object, std::int32_t a_finishing);  // compared: 0xb3cff0
    // The same, and empties the list of collision entries.
    static void FinishLinkedCollidable(hkpLinkedCollidable* a_object, std::int32_t a_finishing);  // compared: 0xb3d060
};
