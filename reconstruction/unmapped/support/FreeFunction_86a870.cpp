// 0x86a870 Function86a870
// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_86a870.h"

/// Query the actor's direction vector and return true if the 2D dot product with
/// the displacement to target is negative (provided the 2D direction is non-degenerate).
bool Function86a870(Actor_86a870* actor, const Vec2_86a870* target)
{
    bool behind = false;
    if (actor != nullptr) {
        Vec3_86a870 dir = { 0.0f, 0.0f, 0.0f };
        // NOTE: original function does not check actor->vtable for null.
        actor->vtable->getDirection(actor, &dir);
        if ((dir.y * dir.y) + (dir.x * dir.x) > 0.0001f * 0.0001f) {
            // NOTE: original function does not check target for null.
            float dy = target->y - actor->posY;
            float dx = target->x - actor->posX;
            if ((dy * dir.y) + (dx * dir.x) < 0.0f) {
                behind = true;
            }
        }
    }
    return behind;
}
