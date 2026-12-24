// Source exposure: mixed (2013 map symbol names; the pinned image listing and its RTTI; declarations through the included bshavok/hkpTransformAgent_c8a1e0.h).
// Code origin: written from the pinned image listing; the same steps as hkpTransformAgent::getClosestPoints in bshavok/hkpTransformAgent_c8a1e0.cpp, this author's own unit for 0xc8a1e0 (same change).
// Adapted bodies: the compared body, from its twin 0xc8a1e0 (reconstruction/bshavok/hkpTransformAgent_c8a1e0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc8a5c0 hkpTransformAgent::updateShapeCollectionFilter
// CI hash: 0xc8a5c0 ?updateShapeCollectionFilter@hkpTransformAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpConstraintOwner@@@Z
#include "hkpTransformAgent_c8a5c0.h"

// Has the agent of the placed shape apply a changed collision filter.
void hkpTransformAgent::updateShapeCollectionFilter(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpConstraintOwner& a_owner)
{
    const hkpTransformShape_c8a1e0* shapeA = static_cast<const hkpTransformShape_c8a1e0*>(a_bodyA.shape);

    hkTransform placement;
    placement.setMul(*static_cast<const hkTransform*>(a_bodyA.motion), shapeA->getTransform());

    hkpCdBody placed;
    placed.parent = &a_bodyA;
    placed.motion = &placement;
    placed.shape = shapeA->getChildShape();
    placed.shapeKey = 0;

    childAgent->updateShapeCollectionFilter(placed, a_bodyB, a_input, a_owner);
}
