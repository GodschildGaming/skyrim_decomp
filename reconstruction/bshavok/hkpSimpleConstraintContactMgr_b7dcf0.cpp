// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7dcf0 hkpSimpleConstraintContactMgr::AddPairToWorld
// CI hash: 0xb7dcf0 ?AddPairToWorld@hkpSimpleConstraintContactMgr@@UEAAXPEAUBodyPair@@MPEAX@Z
// Adapted bodies: none.
#include "hkpSimpleConstraintContactMgr_b7dcf0.h"

// Only a pair with a body that can move needs its contacts solved.
void hkpSimpleConstraintContactMgr::AddPairToWorld(BodyPair* a_pair, float a_arg2, void* a_arg3)
{
    hkpEntity* entityA = a_pair->entityA;
    hkpWorld*  world = entityA->world;
    if (a_pair->flags & 8) {
        return;
    }
    hkpEntity* entityB = a_pair->entityB;
    if (entityA->IsFixedOrKeyframed() && entityB->IsFixedOrKeyframed()) {
        return;
    }
    world->Functionb6f2f0(a_pair, a_arg2, a_arg3);
}
