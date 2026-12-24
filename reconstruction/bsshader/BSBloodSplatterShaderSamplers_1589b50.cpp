// Source exposure: mixed (the pinned image listing; the 2013 map names).
// Code origin: adapted from the matched twin 0x1291480 (unmapped/support/FreeFunction_1291480); the strings are the ones this function returns.
// SPDX-License-Identifier: CC0-1.0
// 0x1589b50 BSBloodSplatterShaderSamplers::GetString
// CI hash: 0x1589b50 ?GetString@BSBloodSplatterShaderSamplers@@SAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x1291480 (unmapped/support/FreeFunction_1291480.cpp).
#include "BSBloodSplatterShaderSamplers_1589b50.h"

// Returns the name of sampler a_index, or a placeholder text for an index without a name.
const char* BSBloodSplatterShaderSamplers::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return g_str1b4fab8;
    case 1:
        return g_str1b4fac8;
    case 2:
        return g_str1b4fad8;
    case 3:
        return g_str1b4fae8;
    default:
        return g_str1b4faf8;
    }
}
