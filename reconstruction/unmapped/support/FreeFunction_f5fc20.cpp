// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf5fc20 Functionf5fc20
// Adapted bodies: none
#include "FreeFunction_f5fc20.h"

#include <cfloat>

// Computes inverse fields into a_out, preserving sentinel values when inputs match gLimit_17f4248.
void Functionf5fc20(const Data_f5fc20* a_in, Data_f5fc20* a_out)
{
    const float limit = gLimit_17f4248;
    if (a_in->w1C == limit) {
        a_out->w1C = limit;
    } else {
        a_out->w1C = 1.0f / a_in->w1C;
    }

    if (limit == a_in->vec0C.y) {
        a_out->vec0C.y = -FLT_MAX;
    } else {
        a_out->vec0C = Invert_ef8d30(a_in->vec0C);
    }

    const float x = a_in->x00;
    if (x == limit) {
        a_out->x00 = limit;
    } else {
        const float nx = -x;
        const float nz = -a_in->z08;
        const float ny = -a_in->y04;
        a_out->x00 = nx;
        a_out->z08 = nz;
        a_out->y04 = ny;
    }
}
