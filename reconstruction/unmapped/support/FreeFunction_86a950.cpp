// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x86a950 Function86a950
// Adapted bodies: none.
#include "FreeFunction_86a950.h"

// Returns true when a_actor has a non-negligible XY direction and a_point lies in front of a_actor along that direction.
bool Function86a950(Actor86a950* a_actor, const Vec2F86a950* a_point)
{
    // NOTE: original function does not check a_point for null when a_actor has a non-negligible XY direction.
    bool result = false;
    if (a_actor != nullptr) {
        Vec3F86a950 dir = { 0.0f, 0.0f, 0.0f };
        a_actor->GetDirection(&dir);
        if ((dir.y * dir.y) + (dir.x * dir.x) > 0.0001f * 0.0001f) {
            float dy = a_point->y - a_actor->posY58;
            float dx = a_point->x - a_actor->posX54;
            if ((dy * dir.y) + (dx * dir.x) > 0.0f) {
                result = true;
            }
        }
    }

    return result;
}
