// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x568fd0 SpheresTouch568fd0
// CI hash: 0x568fd0 ?SpheresTouch568fd0@@YA_NAEBUSphere568fd0@@0@Z
// Adapted bodies: none.
#include "FreeFunction_568fd0.h"

// True when the centres are closer to each other than the two radii together.
bool SpheresTouch568fd0(const Sphere568fd0& a_first, const Sphere568fd0& a_second)
{
    const float reach = a_first.radius + a_second.radius;
    return DistanceSquared5656d0(a_first.position, a_second.position) < reach * reach;
}
