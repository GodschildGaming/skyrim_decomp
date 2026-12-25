// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3b0d0 hkpAllCdBodyPairCollector::AddCdBodyPair
// CI hash: 0xb3b0d0 ?AddCdBodyPair@hkpAllCdBodyPairCollector@@UEAAXAEBVhkpCdBody@@0@Z
// Adapted bodies: none.
#include "hkpAllCdBodyPairCollector_b3b0d0.h"

// Keeps every pair, with the outermost bodies it belongs to.
void hkpAllCdBodyPairCollector::AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB)
{
    hkpRootCdBodyPair& hit = hits.ExpandOne(g_containerHeapAllocator);
    hit.rootBodyA.rootCollidable = a_bodyA.GetRoot();
    hit.rootBodyA.shapeKey = a_bodyA.shapeKey;
    hit.rootBodyB.rootCollidable = a_bodyB.GetRoot();
    hit.rootBodyB.shapeKey = a_bodyB.shapeKey;
}
