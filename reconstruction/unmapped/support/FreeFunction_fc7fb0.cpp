// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc7fb0 Functionfc7fb0
// Adapted bodies: none
#include "FreeFunction_fc7fb0.h"

// Forwards &a_obj->member38 and a_value to Functioneb1120 when a_value is non-null.
void Functionfc7fb0(Objfc7fb0* a_obj, const void* a_value)
{
    if (a_value != nullptr) {
        Functioneb1120(&a_obj->member38, a_value);
    }
}
