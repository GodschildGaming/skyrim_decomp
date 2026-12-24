// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc005b0 Functionc005b0
// CI hash: 0xc005b0 ?Functionc005b0@@YAXAEAHH@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FreeFunction_c005b0.h"

// Rounds the value up to a multiple of a power of two.
void Functionc005b0(std::int32_t& a_value, std::int32_t a_alignment)
{
    a_value = (a_value + (a_alignment - 1)) & ~(a_alignment - 1);
}
