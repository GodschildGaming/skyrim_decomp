// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3a200 hkpClosestRayHitCollector::AddRayHit
// CI hash: 0xb3a200 ?AddRayHit@hkpClosestRayHitCollector@@UEAAXAEBVhkpCdBody@@AEBUhkpShapeRayCastCollectorOutput@@@Z
// Adapted bodies: none.
#include "hkpClosestRayHitCollector_b3a200.h"

// Keeps the hit nearest to the start of the ray.
void hkpClosestRayHitCollector::AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo)
{
    if (a_hitInfo.hitFraction < rayHit.hitFraction) {
        static_cast<hkpShapeRayCastCollectorOutput&>(rayHit) = a_hitInfo;
        Functionb3f100(rayHit.shapeKeys, 8, &a_body);
        rayHit.rootCollidable = a_body.GetRoot();
        earlyOutHitFraction = a_hitInfo.hitFraction;
    }
}
