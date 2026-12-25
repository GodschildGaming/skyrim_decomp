// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpCollisionInput_b665c0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb665c0 hkpCachingShapePhantom::GetClosestPoints
// CI hash: 0xb665c0 ?GetClosestPoints@hkpCachingShapePhantom@@UEAAXAEAVhkpCdPointCollector@@PEBUhkpCollisionInput@@@Z
// Adapted bodies: none.
#include "hkpCachingShapePhantom_b665c0.h"

// Every body near the phantom has an agent that knows the pair.
void hkpCachingShapePhantom::GetClosestPoints(hkpCdPointCollector& a_collector, const hkpCollisionInput* a_input)
{
    if (!a_input) {
        a_input = world->collisionInput;
    }
    for (int i = collisionDetails._size - 1; i >= 0; i--) {
        hkpCollisionDetail& detail = collisionDetails._data[i];
        detail.agent->GetClosestPoints(collidable, *detail.collidable, *a_input, a_collector);
    }
}
