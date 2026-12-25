// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpTriangleShape_1128140.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1128390 hkpSimpleMeshShape::GetAabb
// CI hash: 0x1128390 ?GetAabb@hkpSimpleMeshShape@@UEBAXAEBUhkTransform@@MAEAUhkAabb@@@Z
// Adapted bodies: none.
#include "hkpSimpleMeshShape_1128390.h"

// Goes around all corners.
void hkpSimpleMeshShape::GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const
{
    a_aabbOut.min.quad = _mm_setr_ps(3.40282e+38f, 3.40282e+38f, 3.40282e+38f, 0.0f);  // an empty box to grow from
    a_aabbOut.max.quad = _mm_setr_ps(-3.40282e+38f, -3.40282e+38f, -3.40282e+38f, 0.0f);  // an empty box to grow from
    for (int i = 0; i < vertices._size; i++) {
        hkVector4 point;
        SetTransformedPosition(point, a_transform, vertices._data[i]);
        Lower(a_aabbOut.min, point);
        Raise(a_aabbOut.max, point);
    }
    hkVector4 tolerance;
    tolerance.quad = _mm_set1_ps(a_tolerance + radius);  // the same margin in every lane
    Shrink(a_aabbOut.min, tolerance);
    Move(a_aabbOut.max, tolerance);
}
