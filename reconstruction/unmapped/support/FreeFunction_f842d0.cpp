// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf842d0 Functionf842d0
// Adapted bodies: none.
#include "FreeFunction_f842d0.h"

// Return the length of the vector evaluated between two curve samples.
float Functionf842d0(Curve_f842d0* curve, unsigned first, unsigned second, float fraction)
{
    auto* data = curve->data;
    int mode;
    unsigned char stride;
    std::uintptr_t base;
    if (data) {
        mode = data->mode;
        stride = data->stride;
        base = data->base;
    } else {
        mode = 0;
        base = 0;
        stride = 0;
    }
    Vector_f842d0 result;
    result.x = 0;
    result.y = 0;
    result.z = 0;
    Evaluators_f842d0[mode](fraction, base + first * stride, base + second * stride, &result);
    return sqrtf(result.x * result.x + result.y * result.y + result.z * result.z);
}
