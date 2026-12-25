// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb73370 hkpLinearParametricCurve::GetPoints
// CI hash: 0xb73370 ?GetPoints@hkpLinearParametricCurve@@UEBAXAEAU?$hkArray@UhkVector4@@@@@Z
// Adapted bodies: none.
#include "hkpLinearParametricCurve_b73370.h"

// Hands out all corners of the curve.
void hkpLinearParametricCurve::GetPoints(hkArray<hkVector4>& a_pointsOut) const
{
    hkMemoryAllocator& allocator = g_containerHeapAllocator;
    const std::int32_t capacity = a_pointsOut._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < points._size) {
        if (a_pointsOut._capacityAndFlags >= 0) {
            allocator.BufFree(a_pointsOut._data, capacity * static_cast<std::int32_t>(sizeof(hkVector4)));
        }
        std::int32_t numBytes = points._size * static_cast<std::int32_t>(sizeof(hkVector4));
        a_pointsOut._data = static_cast<hkVector4*>(allocator.BufAlloc(numBytes));
        a_pointsOut._capacityAndFlags = numBytes / static_cast<std::int32_t>(sizeof(hkVector4));
    }
    const int size = points._size;
    hkVector4* to = a_pointsOut._data;
    a_pointsOut._size = size;
    const hkVector4* from = points._data;
    for (int i = 0; i < size; i++) {
        to[i] = from[i];
    }
}
