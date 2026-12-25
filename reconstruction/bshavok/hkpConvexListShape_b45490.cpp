// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names through the included hkpSphereShape.h; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows the merged 0xcc7520 (unmapped/support/FreeFunction_cc7520)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb45490 hkpConvexListShape::GetNumCollisionSpheresImpl
// Adapted bodies: hkpConvexListShape::GetNumCollisionSpheresImpl follows Functioncc7520 (unmapped/support/FreeFunction_cc7520).
#include "hkpConvexListShape_b45490.h"

// Adds up the collision sphere counts of the child shapes.
std::int32_t hkpConvexListShape::GetNumCollisionSpheresImpl()
{
    std::int32_t total = 0;
    for (std::int32_t i = 0; i < childShapes._size; ++i) {
        total += childShapes._data[i]->GetNumCollisionSpheresImpl();
    }
    return total;
}
