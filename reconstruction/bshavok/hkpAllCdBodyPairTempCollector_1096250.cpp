// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1096250 hkpAllCdBodyPairTempCollector::AddCdBodyPair
// CI hash: 0x1096250 ?AddCdBodyPair@hkpAllCdBodyPairTempCollector@@UEAAXAEBVhkpCdBody@@0@Z
// Adapted bodies: none.
#include "hkpAllCdBodyPairTempCollector_1096250.h"

// Keeps every pair, with the outermost bodies it belongs to.
void hkpAllCdBodyPairTempCollector::AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB)
{
    hkpRootCdBodyPair& hit = hits.ExpandOne(g_containerTempAllocator);
    hit.rootBodyA.rootCollidable = a_bodyA.GetRoot();
    hit.rootBodyA.shapeKey = a_bodyA.shapeKey;
    hit.rootBodyB.rootCollidable = a_bodyB.GetRoot();
    hit.rootBodyB.shapeKey = a_bodyB.shapeKey;
}
