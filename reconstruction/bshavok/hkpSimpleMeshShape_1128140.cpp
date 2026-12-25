// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpTriangleShape_1128140.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1128140 hkpSimpleMeshShape::GetFirstKey
// CI hash: 0x1128140 ?GetFirstKey@hkpSimpleMeshShape@@UEBAIXZ
// Adapted bodies: none.
#include "hkpSimpleMeshShape_1128140.h"

// The first triangle that has an area.
std::uint32_t hkpSimpleMeshShape::GetFirstKey() const
{
    for (int i = 0; i < triangles._size; i++) {
        if (!IsDegenerate(vertices._data[triangles._data[i].a], vertices._data[triangles._data[i].b], vertices._data[triangles._data[i].c],
                g_degenerateTriangleTolerance)) {
            return i;
        }
    }
    return 0xFFFFFFFF;
}
