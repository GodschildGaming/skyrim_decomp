// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf3a090 Functionf3a090
// Adapted bodies: none.
#include "FreeFunction_f3a090.h"

// Test whether the sphere reaches the plane within the given time.
bool Functionf3a090(float time, const Planef3a090* plane, const Pointf3a090* start,
    const Spheref3a090* sphere, const Pointf3a090* end)
{
    const auto& n = plane->normal;
    const auto& p = sphere->center;
    float distance = n.x * p.x + n.y * p.y + n.z * p.z - plane->distance;
    if (distance >= -sphere->radius)
        return true;

    float speed = (end->x - start->x) * n.x + (end->y - start->y) * n.y
        + (end->z - start->z) * n.z;
    if (!(speed > 0.0f))
        return false;
    return distance + speed * time >= -sphere->radius;
}
