// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x12f740 Obj12f740::Function12f740
// CI hash: 0x12f740 ?Function12f740@Obj12f740@@SAAEBMAEBM0@Z
// Adapted bodies: none.
#include "Obj12f740.h"

// Returns the larger of two values by reference.
const float& Obj12f740::Function12f740(const float& a_left, const float& a_right)
{
    return a_left < a_right ? a_right : a_left;
}
