// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpConstraintInstance_ba3e30.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba3e80 hkpTriggerVolume::CollisionAddedCallback
// CI hash: 0xba3e80 ?CollisionAddedCallback@hkpTriggerVolume@@UEAAXAEBUhkpCollisionEvent@@@Z
// Adapted bodies: none.
#include "hkpTriggerVolume_ba3e80.h"

// Starts to watch the contacts with the other body.
void hkpTriggerVolume::CollisionAddedCallback(const hkpCollisionEvent& a_event)
{
    hkpConstraintInstance* constraint = a_event.contactMgr->GetConstraintInstance();
    constraint->Functionb87470(constraint->owner);
    QueueEvent(a_event.bodies[1 - a_event.source], 0);
}
