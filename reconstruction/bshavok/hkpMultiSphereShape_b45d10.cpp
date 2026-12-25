// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb45d10 hkpMultiSphereShape::CastRay
// CI hash: 0xb45d10 ?CastRay@hkpMultiSphereShape@@UEBA?AUhkBool@@AEBURayCastInput@@AEAURayCastOutput@@@Z
// Adapted bodies: none.
#include "hkpMultiSphereShape_b45d10.h"

// Looks for the sphere that the ray meets first.
hkBool hkpMultiSphereShape::CastRay(const RayCastInput& a_input, RayCastOutput& a_output) const
{
    SphereDistances distances;
    SphereDistances normals;
    std::int32_t    index = FindNearestSphere(a_input, spheres, numSpheres, distances, normals);
    index = FillRayOutput(spheres, numSpheres, distances, normals, index, a_input, a_output);
    return index != -1;
}
