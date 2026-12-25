// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc57640 hkpExtendedMeshShape::GetFirstKey
// CI hash: 0xc57640 ?GetFirstKey@hkpExtendedMeshShape@@UEBAIXZ
// Adapted bodies: none.
#include "hkpExtendedMeshShape_c57640.h"

// Triangles come first; one without an area is skipped.
std::uint32_t hkpExtendedMeshShape::GetFirstKey() const
{
    if (shapesSubparts._size + trianglesSubparts._size == 0) {
        return 0xFFFFFFFF;
    }
    const std::uint32_t  key = trianglesSubparts._size ? 0 : 0x80000000;
    ShapeBuffer          buffer;
    const TriangleShape* shape = GetChildShape(key, buffer);
    if (shape->type != 3) {
        return key;
    }
    if (!IsDegenerate(shape->vertices[0], shape->vertices[1], shape->vertices[2], g_degenerateTriangleTolerance)) {
        return key;
    }
    return GetNextKey(key);
}
