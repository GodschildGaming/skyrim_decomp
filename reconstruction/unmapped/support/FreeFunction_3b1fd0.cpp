// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x3b1fd0 Function3b1fd0
// Adapted bodies: none
#include "FreeFunction_3b1fd0.h"

#include <cmath>

// Returns the Euclidean length of the 3-component vector at +0x28.
float Function3b1fd0(const VecOwner_3b1fd0* a_owner)
{
    const float y = a_owner->y2C;
    const float x = a_owner->x28;
    const float z = a_owner->z30;
    return std::sqrt(x * x + y * y + z * z);
}
