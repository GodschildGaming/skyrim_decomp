// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7b480 hkpEntityEntityBroadPhaseListener::AddCollisionPair
// CI hash: 0xb7b480 ?AddCollisionPair@hkpEntityEntityBroadPhaseListener@@UEAAXAEAUhkpBroadPhaseHandlePair@@@Z
// Adapted bodies: none.
#include "hkpEntityEntityBroadPhaseListener_b7b480.h"

// Two bodies came near each other: unless their kinds ignore each other they get an agent.
void hkpEntityEntityBroadPhaseListener::AddCollisionPair(hkpBroadPhaseHandlePair& a_pair)
{
    const EntityCollidable& collidableA = GetOwner(a_pair.a);
    const EntityCollidable& collidableB = GetOwner(a_pair.b);
    ProcessCollisionInput&  input = *world->collisionInput;
    const std::int8_t       quality = input.dispatcher->collisionQualityTable[collidableA.objectQualityType][collidableB.objectQualityType];
    if (quality) {
        input.createContactMode = input.dispatcher->collisionQualityInfo[quality].createContactMode;
        AddAgent(collidableA, collidableB, input);
    }
}
