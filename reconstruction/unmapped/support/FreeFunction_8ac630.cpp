// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8ac630 Function8ac630
// Adapted bodies: none.
#include "FreeFunction_8ac630.h"

// Test whether the wrapped heading difference lies inside the angular limit.
bool Function8ac630(void* context, const Pose8ac630* from, const Pose8ac630* to)
{
    Position8ac630 delta = {
        to->position.x - from->position.x,
        to->position.y - from->position.y,
        to->position.z - from->position.z
    };
    float angle = Heading8ac630(&delta) - from->heading;
    constexpr float pi = 3.14159265f;
    if (angle != 0.0f) {
        if (angle < 0.0f) {
            if (angle <= -pi)
                angle += 2.0f * pi;
        } else if (angle > pi) {
            angle = 2.0f * pi - angle;
        }
    }
    return fabsf(angle) < g_scale8ac630 * g_limit8ac630;
}
