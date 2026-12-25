// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc7f530 hkpBvTreeStreamAgent::ProcessCollision
// CI hash: 0xc7f530 ?ProcessCollision@hkpBvTreeStreamAgent@@UEAAXAEBVhkpCdBody@@AEBUCollectionBody@@AEBUhkpProcessCollisionInput@@AEAUhkpProcessCollisionOutput@@@Z
// Adapted bodies: none.
#include "hkpBvTreeStreamAgent_c7f530.h"

// Forgets the last box, so that all children are looked at again, and runs their agents.
void hkpBvTreeStreamAgent::ProcessCollision(const hkpCdBody& a_bodyA, const CollectionBody& a_bodyB, const hkpProcessCollisionInput& a_input,
    hkpProcessCollisionOutput& a_output)
{
    cachedAabbMin.quad = _mm_setzero_ps();  // all four lanes are zero
    cachedAabbMax.quad = _mm_setzero_ps();  // all four lanes are zero
    const hkpShapeContainer* container = a_bodyB.shape->GetContainer();
    AgentProcessInput        input;
    input.bodyA = &a_bodyA;
    input.bodyB = &a_bodyB;
    input.input = &a_input;
    input.contactMgr = contactMgr;
    input.output = &a_output;
    input.containerB = container;
    agentTrack.Process(input);
}
