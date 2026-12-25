// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb421c0 hkpConvexTranslateShape::ConvertVertexIdsToVertices
// CI hash: 0xb421c0 ?ConvertVertexIdsToVertices@hkpConvexTranslateShape@@UEBAXPEBGHPEAUhkVector4@@@Z
// Adapted bodies: none.
#include "hkpConvexTranslateShape_b421c0.h"

// The vertices of the child, moved.
void hkpConvexTranslateShape::ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const
{
    child->ConvertVertexIdsToVertices(a_ids, a_numIds, a_verticesOut);
    for (int i = 0; i < a_numIds; i++) {
        a_verticesOut[i].quad = _mm_add_ps(a_verticesOut[i].quad, translation.quad);  // adds all lanes at once
    }
}
