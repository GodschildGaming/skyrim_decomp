// Source exposure: mixed (the pinned image listing; sibling decompilation, community declarations and CrashLogger PDB names through bshavok/hkpWorldObject_b5dc00.h).
// Code origin: adapted from finishWorldCollidable in the merged bshavok/hkpWorldObject_b5dc00.cpp, split into the three steps the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb3cfb0 hkpLinkedCollidableFinish_b3cfb0::FinishBoundingVolumeData
// CI hash: 0xb3cfb0 ?FinishBoundingVolumeData@hkpLinkedCollidableFinish_b3cfb0@@SAXPEAUBoundingVolumeData@@H@Z
// 0xb3cff0 hkpLinkedCollidableFinish_b3cfb0::FinishCollidable
// CI hash: 0xb3cff0 ?FinishCollidable@hkpLinkedCollidableFinish_b3cfb0@@SAXPEAUhkpLinkedCollidable@@H@Z
// 0xb3d060 hkpLinkedCollidableFinish_b3cfb0::FinishLinkedCollidable
// CI hash: 0xb3d060 ?FinishLinkedCollidable@hkpLinkedCollidableFinish_b3cfb0@@SAXPEAUhkpLinkedCollidable@@H@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworldobject.cpp:169 (through bshavok/hkpWorldObject_b5dc00.cpp)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkpCollidable.h:38 (through bshavok/hkpWorldObject_b5dc00.h)
// Adapted bodies: the three compared bodies, from finishWorldCollidable (bshavok/hkpWorldObject_b5dc00.cpp).
#include "hkpLinkedCollidableFinish_b3cfb0.h"

// Marks the bounds as invalid and drops the child shape data.
inline void FinishBounds(BoundingVolumeData& a_bounds)
{
    a_bounds.m_uiNumChildShapeAabbs = 0;
    a_bounds.m_uiCapacityChildShapeAabbs = 0;
    a_bounds.m_pChildShapeAabbs = nullptr;
    a_bounds.m_pChildShapeKeys = nullptr;
    a_bounds.invalidate();
}

// Marks the bounds as invalid and drops the child shape data.
void hkpLinkedCollidableFinish_b3cfb0::FinishBoundingVolumeData(BoundingVolumeData* a_object, std::int32_t a_finishing)
{
    if (a_object && a_finishing) {
        FinishBounds(*a_object);
    }
}

// Finishes the bounds and lets the broad-phase handle find its collidable again.
void hkpLinkedCollidableFinish_b3cfb0::FinishCollidable(hkpLinkedCollidable* a_object, std::int32_t a_finishing)
{
    if (a_object && a_finishing) {
        FinishBounds(a_object->m_boundingVolumeData);
        a_object->m_broadPhaseHandle.SetOwnerPointer(a_object);
    }
}

// Finishes the collidable part, then empties the list of collision entries.
void hkpLinkedCollidableFinish_b3cfb0::FinishLinkedCollidable(hkpLinkedCollidable* a_object, std::int32_t a_finishing)
{
    if (a_object) {
        if (a_finishing) {
            FinishBounds(a_object->m_boundingVolumeData);
            a_object->m_broadPhaseHandle.SetOwnerPointer(a_object);
        }
        a_object->m_collisionEntries.m_data = nullptr;
        a_object->m_collisionEntries.m_iElementCount = 0;
        a_object->m_collisionEntries.m_iCapacityState = 0x80000000;
    }
}
