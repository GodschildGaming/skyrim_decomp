// Source exposure: mixed (2013 map symbol names; CrashLogger PDB names and layouts and community declarations through the included bshavok/hkpWorld_b5a190.h; the pinned image listing and its RTTI).
// Code origin: original, written from the pinned image listing; the order of the functions in the 2013 map tells which one each table slot is.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc8a1e0 hkpTransformAgent::getClosestPoints
// CI hash: 0xc8a1e0 ?getClosestPoints@hkpTransformAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdPointCollector@@@Z
#include "hkpTransformAgent_c8a1e0.h"

// Finds the closest points of the placed shape and the other body.
void hkpTransformAgent::getClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector)
{
    const hkpTransformShape_c8a1e0* shapeA = static_cast<const hkpTransformShape_c8a1e0*>(a_bodyA.shape);

    hkTransform placement;
    placement.setMul(*static_cast<const hkTransform*>(a_bodyA.motion), shapeA->getTransform());

    hkpCdBody placed;
    placed.parent = &a_bodyA;
    placed.motion = &placement;
    placed.shape = shapeA->getChildShape();
    placed.shapeKey = 0;

    childAgent->getClosestPoints(placed, a_bodyB, a_input, a_collector);
}
