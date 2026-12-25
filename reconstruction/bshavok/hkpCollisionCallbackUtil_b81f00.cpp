// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb81f00 hkpCollisionCallbackUtil::PerformDetachFromWorld
// CI hash: 0xb81f00 ?PerformDetachFromWorld@hkpCollisionCallbackUtil@@UEAAXPEAVhkpWorld@@@Z
// Adapted bodies: none.
#include "hkpCollisionCallbackUtil_b81f00.h"

// Stops both listeners.
void hkpCollisionCallbackUtil::PerformDetachFromWorld(hkpWorld* a_world)
{
    a_world->RemoveWorldPostSimulationListener(&endOfStepCallbackUtil);
    a_world->RemoveConstraintListener(this);
}
