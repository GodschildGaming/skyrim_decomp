// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpTriangleShape: EXE_RTTI STANDIN; only what these functions need is declared
// g_triangleVertexCorner, g_triangleVertexExtrusion, ConvertVertexIdsToVertices, unk20, vertices, extrusion: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpTriangleShape (hkpConvexShape, hkpSphereRepShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// For each vertex id: the corner it comes from, and how far it is pushed out along the extrusion.
extern std::int32_t g_triangleVertexCorner[12];
extern float        g_triangleVertexExtrusion[12];

class hkpTriangleShape : public hkpShape
{
public:
    virtual void ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const;

    std::uint8_t unk20[0x10];  // 20
    hkVector4    vertices[3];  // 30
    hkVector4    extrusion;    // 60
};
