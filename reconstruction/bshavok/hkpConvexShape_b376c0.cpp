// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; sibling body; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb376c0 hkpConvexShape::GetMaximumProjection
// CI hash: 0xb376c0 ?GetMaximumProjection@hkpConvexShape@@UEBAMAEBUhkVector4@@@Z
// Adapted bodies: hkpConvexShape::GetMaximumProjection, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/hkpconvexshape.cpp:63 (ConvexMaximumProjection)
#include "hkpConvexShape_b376c0.h"

// Returns how far the shape reaches along a direction: its farthest vertex there, plus the radius.
float hkpConvexShape::GetMaximumProjection(const hkVector4& a_direction) const
{
    hkVector4 vertex;
    GetSupportingVertex(a_direction, vertex);

    const __m128 product = _mm_mul_ps(_mm_load_ps(a_direction.quad), _mm_load_ps(vertex.quad));  // Havok vectors are four-float SSE values
    __m128       sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);              // adds the second lane to the first
    sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), sum);                               // adds the third lane
    float projection;
    _mm_store_ss(&projection, sum);  // takes the sum out as a plain float
    return projection + radius;
}
