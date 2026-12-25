// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb45bb0 hkpMultiSphereShape::GetCollisionSpheres
// CI hash: 0xb45bb0 ?GetCollisionSpheres@hkpMultiSphereShape@@UEBAPEBUhkVector4@@PEAU2@@Z
// Adapted bodies: none.
#include "hkpMultiSphereShape_b45bb0.h"

// Each vector holds a center and a radius.
const hkVector4* hkpMultiSphereShape::GetCollisionSpheres(hkVector4* a_buffer) const
{
    for (int i = 0; i < numSpheres; i++) {
        a_buffer[i] = spheres[i];
    }
    return a_buffer;
}
