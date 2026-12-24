// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf3a3c0 Functionf3a3c0
// Adapted bodies: none.
#include "FreeFunction_f3a3c0.h"

// Test plane alignment and whether the scaled displacement covers the gap.
bool Functionf3a3c0(float scale, const Plane_f3a3c0* a, const Vector_f3a3c0* start,
    const Plane_f3a3c0* b, const Vector_f3a3c0* end)
{
    const Vector_f3a3c0& n = a->normal;
    const Vector_f3a3c0& m = b->normal;
    if (n.x * m.x + n.y * m.y + n.z * m.z > g_limit_f3a3c0)
        return true;
    if (!(a->distance > -b->distance))
        return true;

    float projection = (end->x - start->x) * n.x + (end->y - start->y) * n.y
        + (end->z - start->z) * n.z;
    if (!(projection > 0.0f))
        return false;
    return projection * scale - b->distance >= a->distance;
}
