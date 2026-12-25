// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x813c10 Function813c10
// Adapted bodies: none
#include "FreeFunction_813c10.h"

// Returns true when the squared distance from center28 lies strictly between minRadius^2 and (maxRadius + a_margin)^2.
bool Function813c10(const Bounds_813c10* a_bounds, const Vec3_813c10* a_pos, float a_margin)
{
    const float dx = a_pos->x - a_bounds->center28.x;
    const float dy = a_pos->y - a_bounds->center28.y;
    const float dz = a_pos->z - a_bounds->center28.z;
    const float outer = a_margin + a_bounds->maxRadius18;
    const float distSq = dx * dx + dy * dy + dz * dz;
    const float inner = a_bounds->minRadius14;
    if (distSq <= inner * inner) {
        return false;
    }
    if (distSq >= outer * outer) {
        return false;
    }
    return true;
}
