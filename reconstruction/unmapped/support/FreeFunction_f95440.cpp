// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf95440 Functionf95440
// Adapted bodies: none.
#include "FreeFunction_f95440.h"

// Evaluate the tangent of a cubic curve at the supplied parameter.
void Functionf95440(float t, const Curve_f95440* curve, void*, Vector_f95440* result)
{
    const auto& q = curve->quadratic;
    const auto& c = curve->cubic;
    const auto& l = curve->linear;
    Vector_f95440 tangent;
    tangent.x = q.x * 2.0f;
    tangent.y = q.y * 2.0f;
    tangent.z = q.z * 2.0f;
    const float scale = t * 3.0f;
    tangent.x += c.x * scale;
    tangent.y += c.y * scale;
    tangent.z += c.z * scale;
    tangent.x *= t;
    tangent.y *= t;
    tangent.z *= t;
    tangent.x += l.x;
    tangent.y += l.y;
    tangent.z += l.z;
    result->x = tangent.x;
    result->y = tangent.y;
    result->z = tangent.z;
}
