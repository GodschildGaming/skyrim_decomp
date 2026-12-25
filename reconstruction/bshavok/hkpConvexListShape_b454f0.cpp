// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb454f0 hkpConvexListShape::GetCollisionSpheres
// CI hash: 0xb454f0 ?GetCollisionSpheres@hkpConvexListShape@@UEBAPEBUhkVector4@@PEAU2@@Z
// Adapted bodies: none.
#include "hkpConvexListShape_b454f0.h"

// The spheres of all children, one after the other.
const hkVector4* hkpConvexListShape::GetCollisionSpheres(hkVector4* a_buffer) const
{
    hkVector4* spheres = a_buffer;
    for (int i = 0; i < children._size; i++) {
        const hkpConvexShape* child = children._data[i];
        child->GetCollisionSpheres(spheres);
        spheres += child->GetNumCollisionSpheres();
    }
    return a_buffer;
}
