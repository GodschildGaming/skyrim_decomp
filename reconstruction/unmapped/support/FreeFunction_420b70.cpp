// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x420b70 Function420b70
// Adapted bodies: none
#include "FreeFunction_420b70.h"

// Linearly interpolate from g_base420b70 to 1.0 over [0, g_max420b70).
float Function420b70(std::int32_t a_value)
{
    const std::int32_t maxVal = g_max420b70;
    float result = g_one420b70;
    if (a_value < maxVal) {
        result = (static_cast<float>(a_value) / static_cast<float>(maxVal)) *
                     (g_one420b70 - g_base420b70) +
                 g_base420b70;
    }
    return result;
}
