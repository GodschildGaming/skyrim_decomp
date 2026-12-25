// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc561d0 hkpMeshShape::GetFirstKey
// CI hash: 0xc561d0 ?GetFirstKey@hkpMeshShape@@UEBAIXZ
// Adapted bodies: none.
#include "hkpMeshShape_c561d0.h"

// The first triangle that has an area.
std::uint32_t hkpMeshShape::GetFirstKey() const
{
    if (subparts._size == 0) {
        return 0xFFFFFFFF;
    }
    ShapeBuffer          buffer;
    const TriangleShape* triangle = GetChildShape(0, buffer);
    if (!IsDegenerate(triangle->vertices[0], triangle->vertices[1], triangle->vertices[2], g_degenerateTriangleTolerance)) {
        return 0;
    }
    return GetNextKey(0);
}
