// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x421fe0 Function421fe0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_421fe0.h"

// Divides a_value by the normalized count ratio and truncates the result to int32_t.
std::int32_t Function421fe0(float a_value, std::int32_t a_count)
{
    const float scale = (gScale_421fe0 > 0.0f) ? gScale_421fe0 : kOne_421fe0;
    const float ratio = static_cast<float>(a_count) / scale;
    const float denom = (ratio != 0.0f) ? ratio : kOne_421fe0;
    return static_cast<std::int32_t>(a_value / denom);
}
