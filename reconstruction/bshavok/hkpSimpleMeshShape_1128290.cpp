// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpTriangleShape_1128140.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1128290 hkpSimpleMeshShape::GetChildShape
// CI hash: 0x1128290 ?GetChildShape@hkpSimpleMeshShape@@UEBAPEBVhkpShape@@IPEAX@Z
// Adapted bodies: none.
#include "hkpSimpleMeshShape_1128290.h"

// Builds the triangle in the memory of the caller.
const hkpShape* hkpSimpleMeshShape::GetChildShape(std::uint32_t a_key, void* a_buffer) const
{
    const int         index = static_cast<int>(a_key);
    hkpTriangleShape* triangle = new (a_buffer) hkpTriangleShape(radius, triangles._data[index].weldingInfo, weldingType);
    triangle->vertices[0] = vertices._data[triangles._data[index].a];
    triangle->vertices[1] = vertices._data[triangles._data[index].b];
    triangle->vertices[2] = vertices._data[triangles._data[index].c];
    return triangle;
}
