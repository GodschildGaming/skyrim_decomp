// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb419f0 hkpConvexTransformShape::ConvertVertexIdsToVertices
// CI hash: 0xb419f0 ?ConvertVertexIdsToVertices@hkpConvexTransformShape@@UEBAXPEBGHPEAUhkVector4@@@Z
// Adapted bodies: none.
#include "hkpConvexTransformShape_b419f0.h"

// Takes the corners from the child and moves them; the last component stays.
void hkpConvexTransformShape::ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const
{
    child->ConvertVertexIdsToVertices(a_ids, a_numIds, a_verticesOut);
    const hkTransform local = transform;
    int               i = a_numIds - 1;
    // Original behaviour: the last corner is moved before the count is looked at, so a count of zero is not safe.
    do {
        const __m128 point = a_verticesOut[i].quad;
        const __m128 moved = local.TransformPosition(point);
        a_verticesOut[i].quad = _mm_shuffle_ps(moved, _mm_unpackhi_ps(moved, point), 0xC4);  // the fourth lane stays as it was
        i--;
    } while (i >= 0);
}
