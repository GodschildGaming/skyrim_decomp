// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpCollisionDispatcher_b62590.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb62590 hkpSimpleShapePhantom::GetClosestPoints
// CI hash: 0xb62590 ?GetClosestPoints@hkpSimpleShapePhantom@@UEAAXAEAVhkpCdPointCollector@@PEBUhkpCollisionInput@@@Z
// Adapted bodies: none.
#include "hkpSimpleShapePhantom_b62590.h"

// Asks the dispatcher for the function that fits each pair of shapes.
void hkpSimpleShapePhantom::GetClosestPoints(hkpCdPointCollector& a_collector, const hkpCollisionInput* a_input)
{
    if (!a_input) {
        a_input = world->collisionInput;
    }
    const hkpCollisionDispatcher* dispatcher = a_input->dispatcher;
    for (int i = overlappingCollidables._size - 1; i >= 0; i--) {
        const hkpCollidable* other = overlappingCollidables._data[i];
        dispatcher->GetClosestPointsFunc(collidable.shape->type, other->shape->type)(collidable, *other, *a_input, a_collector);
    }
}
