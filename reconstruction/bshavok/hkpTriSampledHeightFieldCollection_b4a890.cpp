// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4a890 hkpTriSampledHeightFieldCollection::GetAabb
// CI hash: 0xb4a890 ?GetAabb@hkpTriSampledHeightFieldCollection@@UEBAXAEBUhkTransform@@MAEAUhkAabb@@@Z
// Adapted bodies: none.
#include "hkpTriSampledHeightFieldCollection_b4a890.h"

// The box of the height field, stretched along the extrusion.
void hkpTriSampledHeightFieldCollection::GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const
{
    hkAabb aabb;
    Functionb4a980()->GetAabb(a_transform, a_tolerance + radius, aabb);
    const __m128 max = _mm_add_ps(triangleExtrusion.quad, aabb.max.quad);  // adds all lanes at once
    const __m128 min = _mm_add_ps(triangleExtrusion.quad, aabb.min.quad);  // adds all lanes at once
    a_aabbOut.min.quad = _mm_min_ps(aabb.min.quad, min);  // the smaller of each lane
    a_aabbOut.max.quad = _mm_max_ps(aabb.max.quad, max);  // the larger of each lane
}
