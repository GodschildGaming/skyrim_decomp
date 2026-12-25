// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpEntity_b7cb40.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7cb40 hkpBroadPhaseBorder::CollidableAddedCallback
// CI hash: 0xb7cb40 ?CollidableAddedCallback@hkpBroadPhaseBorder@@UEAAXAEBUhkpCollidableAddedEvent@@@Z
// Adapted bodies: none.
#include "hkpBroadPhaseBorder_b7cb40.h"

// The body that owns the collidable, or null for anything else.
inline hkpEntity* GetEntity(const hkpCollidable* a_collidable)
{
    return a_collidable->type == 1 ? reinterpret_cast<hkpEntity*>(const_cast<char*>(reinterpret_cast<const char*>(a_collidable) + a_collidable->ownerOffset)) : nullptr;
}

// A body that touches a wall leaves the world, now or after the step.
void hkpBroadPhaseBorder::CollidableAddedCallback(const hkpCollidableAddedEvent& a_event)
{
    if (hkpEntity* entity = GetEntity(a_event.collidable)) {
        if (postponeAndSortCallbacks) {
            entitiesExitingBroadPhase.PushBack(g_containerHeapAllocator, entity);
            entity->AddReference();
        } else {
            MaxPositionExceededCallback(entity);
        }
    }
}
