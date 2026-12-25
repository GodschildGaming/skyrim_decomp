// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpConstraintInstance_ba3e30.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba3e30 hkpTriggerVolume::ContactPointCallback
// CI hash: 0xba3e30 ?ContactPointCallback@hkpTriggerVolume@@UEAAXAEBUhkpContactPointEvent@@@Z
// Adapted bodies: none.
#include "hkpTriggerVolume_ba3e30.h"

// Turns the contact off and passes on what the other body did.
void hkpTriggerVolume::ContactPointCallback(const hkpContactPointEvent& a_event)
{
    a_event.contactPointProperties->flags |= 8;
    hkpRigidBody* body = a_event.bodies[1 - a_event.source];
    if (a_event.type == 0) {
        QueueEvent(body, 3);
    } else if (a_event.type == 1) {
        QueueEvent(body, 2);
    }
}
