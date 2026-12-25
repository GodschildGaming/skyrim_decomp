// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x86a530 Function86a530
// Adapted bodies: none.

#include "FreeFunction_86a530.h"

// Return the squared distance between two sampled positions.
float Function86a530(void* first, void* second, float time)
{
    float result = 0.0f;
    if (first && second) {
        Point_86a530 a;
        Point_86a530 b;
        Sample_86a530(first, time, &a);
        Sample_86a530(second, time, &b);
        result = (a - b).squaredLength();
    }
    return result;
}
