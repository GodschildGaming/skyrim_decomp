// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// The fast floating-point recipe is needed: the image takes the root inline, without a library call for negative input
// CI hash: 0x8c9e70 ?Function8c9e70@@YAMAEBUPointHolder8c9e70@@0@Z
// 0x8c9e70 Function8c9e70
// Adapted bodies: none
#include "FreeFunction_8c9e70.h"

#include <cmath>

// Returns the distance between the points of the two objects.
float Function8c9e70(const PointHolder8c9e70& a_from, const PointHolder8c9e70& a_to)
{
    const float dx = a_to.x - a_from.x;
    const float dy = a_to.y - a_from.y;
    const float dz = a_to.z - a_from.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}
