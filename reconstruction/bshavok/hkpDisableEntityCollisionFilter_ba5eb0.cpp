// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/deprecated/disableentity/hkpdisableentitycollisionfilter.cpp:167 resembles hkpDisableEntityCollisionFilter::EntityRemovedCallback (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba5eb0 hkpDisableEntityCollisionFilter::EntityRemovedCallback
// CI hash: 0xba5eb0 ?EntityRemovedCallback@hkpDisableEntityCollisionFilter@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none.
#include "hkpDisableEntityCollisionFilter_ba5eb0.h"

// Forgets an entity that leaves the world.
void hkpDisableEntityCollisionFilter::EntityRemovedCallback(hkpEntity* a_entity)
{
    if (a_entity) {
        Functionba5e40(a_entity);
        a_entity->RemoveEntityListener(this);
    }
}
