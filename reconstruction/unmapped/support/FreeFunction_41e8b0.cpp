// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41e8b0 Function41e8b0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_41e8b0.h"

// Computes a weighted score from the numerator/denominator ratio and integer count.
float Function41e8b0(float a_num, float a_den, std::int32_t a_count)
{
    const float ratio = (a_den != 0.0f) ? (a_num / a_den) : 0.0f;
    const float inv_term = (kOne_41e8b0 - ratio) * gScaleA_41e8b0;
    const float count_term = static_cast<float>(a_count) * gScaleB_41e8b0 + gOffset_41e8b0;
    return count_term + inv_term;
}
