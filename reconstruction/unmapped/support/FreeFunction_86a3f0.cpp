// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x86a3f0 Function86a3f0
// CI hash: 0x86a3f0 ?Function86a3f0@@YA_NAEBUPoint_86a3f0@@0MM@Z
// Adapted bodies: none.
#include "FreeFunction_86a3f0.h"

#include <cmath>

// Tells whether two points are within the range on the ground and close enough in height.
bool Function86a3f0(const Point_86a3f0& a_first, const Point_86a3f0& a_second, float a_minHeight, float a_range)
{
    float height = a_range * 0.5f > a_minHeight ? a_range * 0.5f : a_minHeight;
    if (a_range <= height) {
        height = height * 0.5f > a_range ? height * 0.5f : a_range;
    }
    if (std::fabs(a_first.z - a_second.z) < height) {
        const float dx = a_first.x - a_second.x;
        const float dy = a_first.y - a_second.y;
        return dx * dx + dy * dy < a_range * a_range;
    }
    return false;
}
