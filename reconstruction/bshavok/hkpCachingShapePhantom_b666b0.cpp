// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpCollisionInput_b665c0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb666b0 hkpCachingShapePhantom::GetPenetrations
// CI hash: 0xb666b0 ?GetPenetrations@hkpCachingShapePhantom@@UEAAXAEAVhkpCdBodyPairCollector@@PEBUhkpCollisionInput@@@Z
// Adapted bodies: none.
#include "hkpCachingShapePhantom_b666b0.h"

// Every body near the phantom has an agent that knows the pair; stops when the collector has enough.
void hkpCachingShapePhantom::GetPenetrations(hkpCdBodyPairCollector& a_collector, const hkpCollisionInput* a_input)
{
    if (!a_input) {
        a_input = world->collisionInput;
    }
    for (int i = collisionDetails._size - 1; i >= 0; i--) {
        hkpCollisionDetail& detail = collisionDetails._data[i];
        detail.agent->GetPenetrations(collidable, *detail.collidable, *a_input, a_collector);
        if (a_collector.earlyOut) {
            break;
        }
    }
}
