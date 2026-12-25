// Source exposure: mixed (binary-analysis of the pinned image; community declarations in bscore/MemoryManager.h; sibling names in gamebryo/nimain/SphereCtorLeaff3bec0_f3bec0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf3e4c0 Ownerf3e4c0::Create
// Adapted bodies: none.
// CI hash: 0xf3e4c0 ?Create@Ownerf3e4c0@@SAPEAVSphereCtorLeaff3bec0@@MAEBUSphereCtorPoint@@@Z
#include "Ownerf3e4c0_f3e4c0.h"

// Creates a sphere on the engine heap with the given radius and center.
SphereCtorLeaff3bec0* Ownerf3e4c0::Create(float a_radius, const SphereCtorPoint& a_center)
{
    SphereCtorLeaff3bec0* object = new SphereCtorLeaff3bec0(kInitialRadius, gSphereDefault);
    object->sphere.radius = a_radius;
    object->sphere.center.x = a_center.x;
    object->sphere.center.y = a_center.y;
    object->sphere.center.z = a_center.z;
    return object;
}
