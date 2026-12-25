// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4201a0 Function4201a0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_4201a0.h"

#include <cmath>

// Scales a_scale by sqrt(1.0f - a_t), clamping negative radicands to zero.
float Function4201a0(float a_scale, float a_t)
{
    const float rem = 1.0f - a_t;
    if (rem < 0.0f) {
        return 0.0f;
    }
    return std::sqrt(rem) * a_scale;
}
