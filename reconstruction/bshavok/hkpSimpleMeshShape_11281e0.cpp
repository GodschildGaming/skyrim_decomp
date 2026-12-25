// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpTriangleShape_1128140.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11281e0 hkpSimpleMeshShape::GetNextKey
// CI hash: 0x11281e0 ?GetNextKey@hkpSimpleMeshShape@@UEBAII@Z
// Adapted bodies: none.
#include "hkpSimpleMeshShape_11281e0.h"

// The next triangle that has an area.
std::uint32_t hkpSimpleMeshShape::GetNextKey(std::uint32_t a_key) const
{
    for (int i = a_key + 1; i < triangles._size; i++) {
        if (!IsDegenerate(vertices._data[triangles._data[i].a], vertices._data[triangles._data[i].b], vertices._data[triangles._data[i].c],
                g_degenerateTriangleTolerance)) {
            return i;
        }
    }
    return 0xFFFFFFFF;
}
