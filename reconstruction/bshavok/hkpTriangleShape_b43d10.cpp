// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb43d10 hkpTriangleShape::ConvertVertexIdsToVertices
// CI hash: 0xb43d10 ?ConvertVertexIdsToVertices@hkpTriangleShape@@UEBAXPEBGHPEAUhkVector4@@@Z
// Adapted bodies: none.
#include "hkpTriangleShape_b43d10.h"

// The last component keeps the id of the vertex.
void hkpTriangleShape::ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const
{
    for (int i = a_numIds - 1; i >= 0; i--) {
        *a_verticesOut = vertices[g_triangleVertexCorner[*a_ids]];
        a_verticesOut->quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(g_triangleVertexExtrusion[*a_ids]), extrusion.quad), a_verticesOut->quad);  // moves all lanes at once
        reinterpret_cast<std::uint32_t*>(a_verticesOut)[3] = *a_ids | 0x3F000000;
        a_ids++;
        a_verticesOut++;
    }
}
