// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1085350 Function1085350
// Adapted bodies: none
#include "FreeFunction_1085350.h"

// Queries the shape AABB, computes scaled half-extents into a transform, and submits it to Apply.
void Function1085350(Owner1085350* a_self)
{
    SubObject1085350* sub = a_self->sub20;
    if (!sub) {
        return;
    }

    Shape1085350* shape = sub->shape;
    if (!shape) {
        return;
    }

    Transform1085350 info;
    Aabb1085350 aabb;
    shape->GetAabb(&aabb);

    // Compute four-lane half-extents and center directly on the packed bounds vector.
    __m128 halfExtents = _mm_mul_ps(_mm_sub_ps(aabb.max, aabb.min), gHalfVec1085350);
    // Add half-extents to the minimum bound in packed four-lane form.
    __m128 center = _mm_add_ps(aabb.min, halfExtents);
    aabb.max = halfExtents;
    aabb.min = center;

    float scale = gScale1085350;
    // Extract x, y, and z half-extent lanes and scale into the transform translation.
    info.translate.x = _mm_cvtss_f32(halfExtents) * scale;
    // Extract the y lane from the packed half-extents vector.
    info.translate.y = _mm_cvtss_f32(_mm_shuffle_ps(halfExtents, halfExtents, 0x55)) * scale;
    // Extract the z lane from the packed half-extents vector.
    info.translate.z = _mm_cvtss_f32(_mm_shuffle_ps(halfExtents, halfExtents, 0xAA)) * scale;

    a_self->Apply(&info);
}
