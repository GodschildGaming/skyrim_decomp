// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb21cb0 Functionb21cb0
// CI hash: 0xb21cb0 ?Functionb21cb0@@YAMM@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
#include "FreeFunction_b21cb0.h"

// Returns the arc cosine, clamped outside the valid range.
float Functionb21cb0(float a_value)
{
    if (fabsf(a_value) >= 1.0f) {
        return a_value > 0.0f ? 0.0f : 3.14159274f;
    }
    return acosf(a_value);
}
