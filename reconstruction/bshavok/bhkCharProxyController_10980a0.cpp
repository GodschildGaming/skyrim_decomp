// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x10980a0 bhkCharProxyController::ContactPointAddedCallback
// Adapted bodies: none
#include "bhkCharProxyController_10980a0.h"

// Increments contact count for matching character-controller collisions and optionally applies push velocity.
void bhkCharProxyController::ContactPointAddedCallback(const void* proxy, const ContactPoint& point)
{
    FilterInfo pointFilter = { point.collidableB->filterInfo };
    if (pointFilter.GetLayer() == CollisionLayer::kCharController &&
        (!collisionFilterGroup || pointFilter.GetGroup() == collisionFilterGroup)) {
        ++contactPointsCount;
        if (pushEnabled) {
            float scale = g_pushScale;
            float vx = g_pushDirection.x * scale;
            float vz = g_pushDirection.z * scale;
            float vy = g_pushDirection.y * scale;
            VelocityVec4 velocity(vx, vy, vz, 0.0f);
            SetVelocity(velocity);
        }
    }
}
