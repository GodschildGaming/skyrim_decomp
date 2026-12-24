// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c2d40 Function6c2d40
// Adapted bodies: none.
#include "FreeFunction_6c2d40.h"

// Rescale a vector above the threshold and return its original length, or clear it and return zero.
float Function6c2d40(Vector_6c2d40* v)
{
    float length = std::sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
    if (length > threshold_6c2d40) {
        float factor = scale_6c2d40 / length;
        v->x *= factor;
        v->y *= factor;
        v->z *= factor;
    } else {
        length = v->x = v->y = v->z = 0.0f;
    }
    return length;
}
