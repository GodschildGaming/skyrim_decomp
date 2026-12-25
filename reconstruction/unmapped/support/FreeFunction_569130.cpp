// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x569130 Function569130
// Adapted bodies: none.
#include "FreeFunction_569130.h"

// Offset the center along the normalized direction when it is long enough.
Vector_569130* Function569130(Vector_569130* result, const Sphere_569130& sphere, Vector_569130 const& direction)
{
    Vector_569130 normal = {direction.x, direction.y, direction.z};
    const float squared = normal.x * normal.x + normal.y * normal.y + normal.z * normal.z;
    const float length = sqrtf(squared);
    if (length > MinimumLength_569130) {
        const float scale = UnitScale_569130 / length;
        normal.x *= scale;
        normal.y *= scale;
        normal.z *= scale;
    } else {
        normal.x = 0.0f;
        normal.y = 0.0f;
        normal.z = 0.0f;
    }

    const float radius = sphere.radius;
    const float x = normal.x * radius + sphere.center.x;
    const float y = normal.y * radius + sphere.center.y;
    const float z = normal.z * radius + sphere.center.z;
    result->z = z;
    result->x = x;
    result->y = y;
    return result;
}
