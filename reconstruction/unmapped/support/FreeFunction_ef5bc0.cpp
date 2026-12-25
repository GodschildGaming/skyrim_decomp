// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xef5bc0 Functionef5bc0
// Adapted bodies: none.
#include "FreeFunction_ef5bc0.h"

// Report whether any of the thirteen components differ.
bool Functionef5bc0(const float* left, const float* right)
{
    return left[0] != right[0] ||
           left[1] != right[1] ||
           left[2] != right[2] ||
           left[3] != right[3] ||
           left[4] != right[4] ||
           left[5] != right[5] ||
           left[6] != right[6] ||
           left[7] != right[7] ||
           left[8] != right[8] ||
           left[9] != right[9] ||
           left[10] != right[10] ||
           left[11] != right[11] ||
           left[12] != right[12];
}
