// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpWorld_b71c40.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb71ca0 hkpConstraintCollisionFilter::ConstraintRepairedCallback
// CI hash: 0xb71ca0 ?ConstraintRepairedCallback@hkpConstraintCollisionFilter@@UEAAXAEBUhkpConstraintBrokenEvent@@@Z
// Adapted bodies: none.
#include "hkpConstraintCollisionFilter_b71ca0.h"

// Two bodies whose constraint is repaired stop colliding; in a locked world that has to wait.
void hkpConstraintCollisionFilter::ConstraintRepairedCallback(const hkpConstraintBrokenEvent& a_event)
{
    if (a_event.world->criticalOperationsLockCount) {
        FilterUpdate update(this, a_event.constraint, false);
        a_event.world->QueueOperation(update);
    } else {
        Functionb71d00(a_event.constraint, false);
    }
}
