// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpWorld_b71c40.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb71c40 hkpConstraintCollisionFilter::ConstraintBreakingCallback
// CI hash: 0xb71c40 ?ConstraintBreakingCallback@hkpConstraintCollisionFilter@@UEAAXAEBUhkpConstraintBrokenEvent@@@Z
// Adapted bodies: none.
#include "hkpConstraintCollisionFilter_b71c40.h"

// Two bodies whose constraint breaks may collide again; in a locked world that has to wait.
void hkpConstraintCollisionFilter::ConstraintBreakingCallback(const hkpConstraintBrokenEvent& a_event)
{
    if (a_event.world->criticalOperationsLockCount) {
        FilterUpdate update(this, a_event.constraint, true);
        a_event.world->QueueOperation(update);
    } else {
        Functionb71d00(a_event.constraint, true);
    }
}
