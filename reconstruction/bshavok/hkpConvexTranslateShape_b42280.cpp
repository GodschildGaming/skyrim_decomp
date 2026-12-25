// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb42280 hkpConvexTranslateShape::GetCollisionSpheres
// CI hash: 0xb42280 ?GetCollisionSpheres@hkpConvexTranslateShape@@UEBAPEBUhkVector4@@PEAU2@@Z
// Adapted bodies: none.
#include "hkpConvexTranslateShape_b42280.h"

// The spheres of the child, moved.
const hkVector4* hkpConvexTranslateShape::GetCollisionSpheres(hkVector4* a_buffer) const
{
    const hkVector4* sphere = child->GetCollisionSpheres(a_buffer);
    const int        numSpheres = child->GetNumCollisionSpheres();
    hkVector4*       moved = a_buffer;
    for (int i = 0; i < numSpheres; i++) {
        moved->quad = _mm_add_ps(sphere->quad, translation.quad);  // adds all lanes at once
        moved++;
        sphere++;
    }
    return a_buffer;
}
