// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x815bb0 Function815bb0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_815bb0.h"

// Forwards to the proximity handler when the squared distance is below the threshold.
bool Function815bb0(const Vec3_815bb0* a_a, const Vec3_815bb0* a_b)
{
    const float dx = a_b->x - a_a->x;
    const float dy = a_b->y - a_a->y;
    const float dz = a_b->z - a_a->z;
    if (dy * dy + dx * dx + dz * dz < kThreshold_815bb0) {
        return OnClose_815bb0(a_a, a_b);
    }
    return false;
}
