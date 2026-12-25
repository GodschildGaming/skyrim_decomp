// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15864c0 Function15864c0

#include "FreeFunction_15864c0.h"

#include <cmath>

// Evaluates a symmetric gain shaping curve on a_t using shaping parameter a_gain.
float Function15864c0(void* a_unused, float a_t, float a_gain)
{
    (void)a_unused;
    if (a_t < 0.001f) {
        return 0.0f;
    }

    if (a_t > 0.999f) {
        return 1.0f;
    }

    const float exponent = std::logf(1.0f - a_gain) * -1.44269502f;
    if (a_t < 0.5f) {
        return std::powf(a_t * 2.0f, exponent) * 0.5f;
    }

    return 1.0f - std::powf((1.0f - a_t) * 2.0f, exponent) * 0.5f;
}
