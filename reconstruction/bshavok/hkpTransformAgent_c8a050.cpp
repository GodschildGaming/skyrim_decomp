// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc8a050 hkpTransformAgent::LinearCast
// CI hash: 0xc8a050 ?LinearCast@hkpTransformAgent@@UEAAXAEBVhkpCdBody@@0AEBUhkpLinearCastCollisionInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// Adapted bodies: none.
#include "hkpTransformAgent_c8a050.h"

// Lets the agent of the child do the work, with the child where it really is.
void hkpTransformAgent::LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
    hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    hkTransform              transform;
    const hkpTransformShape& shape = *static_cast<const hkpTransformShape*>(a_bodyA.shape);
    SetMul(transform, a_bodyA.motion, shape.transform);
    hkpCdBody child;
    child.parent = &a_bodyA;
    child.motion = &transform;
    child.shape = shape.child;
    child.shapeKey = 0;
    childAgent->LinearCast(child, a_bodyB, a_input, a_collector, a_startCollector);
}
