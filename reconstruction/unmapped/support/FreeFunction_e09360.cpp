// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe09360 Functione09360
// Adapted bodies: none.
#include "FreeFunction_e09360.h"

// Sums value04 across all elements of a_obj->data00[0..count08).
float Functione09360(const Obje09360* a_obj)
{
    float sum = 0.0f;
    for (std::size_t i = 0; i < a_obj->count08; ++i) {
        sum += a_obj->data00[i].value04;
    }
    return sum;
}
