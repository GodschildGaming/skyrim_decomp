// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe46dc0 Functione46dc0
// Adapted bodies: none
#include "FreeFunction_e46dc0.h"

// Rounds a_value away from zero to the nearest 32-bit signed integer.
std::int32_t Functione46dc0(float a_value)
{
    if (a_value > 0.0f) {
        return static_cast<std::int32_t>(static_cast<double>(a_value) + 0.5);
    }
    return static_cast<std::int32_t>(static_cast<double>(a_value) - 0.5);
}
