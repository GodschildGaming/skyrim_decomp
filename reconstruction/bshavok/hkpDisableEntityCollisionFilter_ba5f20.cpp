// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/deprecated/disableentity/hkpdisableentitycollisionfilter.cpp:127 resembles hkpDisableEntityCollisionFilter::IsCollisionEnabled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba5f20 hkpDisableEntityCollisionFilter::IsCollisionEnabled
// CI hash: 0xba5f20 ?IsCollisionEnabled@hkpDisableEntityCollisionFilter@@UEBA?AUhkBool@@AEBVhkpCollidable@@0@Z
// Adapted bodies: none.
#include "hkpDisableEntityCollisionFilter_ba5f20.h"

// Nothing collides with an entity on the list.
hkBool hkpDisableEntityCollisionFilter::IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const
{
    for (int i = 0; i < disabledEntities._size; i++) {
        const hkpCollidable* collidable = disabledEntities._data[i]->GetCollidable();
        if (collidable == &a_collidableA || collidable == &a_collidableB) {
            return false;
        }
    }
    return true;
}
