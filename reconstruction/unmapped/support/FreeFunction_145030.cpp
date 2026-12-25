// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x145030 Function145030
// Adapted bodies: none.

#include "FreeFunction_145030.h"

// Scales six contiguous floats in place by a scalar factor and returns the struct pointer.
Vec6_145030* Function145030(Vec6_145030* a_vec, float a_scale)
{
// NOTE: original dereferences a_vec without null check.
    a_vec->v[0] *= a_scale;
    a_vec->v[1] *= a_scale;
    a_vec->v[2] *= a_scale;
    a_vec->v[3] *= a_scale;
    a_vec->v[4] *= a_scale;
    a_vec->v[5] *= a_scale;
    return a_vec;
}
