// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7db50 hkpSimpleConstraintContactMgr::RemoveToi
// CI hash: 0xb7db50 ?RemoveToi@hkpSimpleConstraintContactMgr@@UEAAXPEAXAEAUhkpContactPointProperties@@@Z
// Adapted bodies: none.
#include "hkpSimpleConstraintContactMgr_b7db50.h"

// Tells the world and both bodies that a contact point is gone.
void hkpSimpleConstraintContactMgr::RemoveToi(void* a_constraintOwner, hkpContactPointProperties& a_properties)
{
    hkpEntity* bodyA = entityA;
    hkpEntity* bodyB = entityB;
    hkpContactPointRemovedEvent event(0xFFFF, &a_properties, bodyA, bodyB, this, a_constraintOwner);
    Functionb6c9a0(world, event);
    if (bodyA->numContactListeners) {
        Functionb68c30(bodyA, event);
    }
    if (bodyB->numContactListeners) {
        Functionb68c30(bodyB, event);
    }
}
