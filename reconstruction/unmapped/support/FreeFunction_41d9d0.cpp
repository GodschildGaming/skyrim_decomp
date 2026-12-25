// 0x41d9d0 Function41d9d0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_41d9d0.h"

#include <cmath>

// Computes a clamped linear falloff weight from an integer level against configured bounds.
float Function41d9d0(std::int32_t level) {
    float scaled = static_cast<float>(level) * g_mult_41d9d0 + g_addA_41d9d0 + g_addB_41d9d0;
    float delta = std::fabsf((100.0f - scaled) * 0.01f);
    if (delta <= 0.0f) {
        return 0.0f;
    }
    float weight = 60.0f - (delta * 40.0f);
    return (weight > 0.0f) ? weight : 0.0f;
}
