// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the square root has no check for a negative operand, which matches only under the fast floating-point recipe.
// 0x11d83f0 BSPathingSolution::Function11d83f0
// Adapted bodies: none
#include "BSPathingSolution_11d83f0.h"

#include <cmath>

// Returns the distance from a node of the path to the next one; zero for the last node and beyond.
float BSPathingSolution::Function11d83f0(std::int32_t a_index) const
{
    if (a_index >= static_cast<std::int32_t>(currentPathingNodes.size) - 1) {
        return 0.0f;
    }
    const NiPoint3& to = currentPathingNodes[a_index + 1].location.location;
    const NiPoint3& from = currentPathingNodes[a_index].location.location;
    const float deltaX = from.x - to.x;
    const float deltaY = from.y - to.y;
    const float deltaZ = from.z - to.z;
    return sqrtf(deltaX * deltaX + deltaY * deltaY + deltaZ * deltaZ);
}
