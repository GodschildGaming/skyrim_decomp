// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x86b8b0 Function86b8b0
// Adapted bodies: none.
#include "FreeFunction_86b8b0.h"

// Compute heading and negative elevation with a bounded sine input.
void Function86b8b0(const Vector86b8b0* v, float* heading, float* pitch)
{
    *heading = heading86b8b0(v);
    const float sine = v->z / std::sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
    const float halfPi = 1.57079632679f;
    *pitch = -(sine > -1.0f ? (sine < 1.0f ? arcSine86b8b0(sine) : halfPi) : -halfPi);
}
