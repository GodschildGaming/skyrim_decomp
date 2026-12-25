// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7e730 hkpReportContactMgr::RemoveContactPoint
// CI hash: 0xb7e730 ?RemoveContactPoint@hkpReportContactMgr@@UEAAXGPEAX@Z
// Adapted bodies: none.
#include "hkpReportContactMgr_b7e730.h"

// Tells the world and both bodies that a contact point is gone.
void hkpReportContactMgr::RemoveContactPoint(std::uint16_t a_contactPointId, void* a_constraintOwner)
{
    hkpEntity* bodyA = entityA;
    hkpEntity* bodyB = entityB;
    hkpContactPointRemovedEvent event(a_contactPointId, nullptr, bodyA, bodyB, this, a_constraintOwner);
    Functionb6c9a0(world, event);
    if (bodyA->numContactListeners) {
        Functionb68c30(bodyA, event);
    }
    if (bodyB->numContactListeners) {
        Functionb68c30(bodyB, event);
    }
}
