// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc39850 Functionc39850
// CI hash: 0xc39850 ?Functionc39850@@YA?AUBoolc39850@@PEBXAEAT__m128@@11@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_c39850.h"

// Returns the three coordinate axes.
Boolc39850 Functionc39850(const void* a_source, __m128& a_x, __m128& a_y, __m128& a_z)
{
    a_x = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);  // the unit vector of the first axis
    a_y = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);  // the unit vector of the second axis
    a_z = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);  // the unit vector of the third axis
    return true;
}
