// Source exposure: mixed (the pinned image listing; the 2013 map names).
// Code origin: adapted from the matched twin 0x1291480 (unmapped/support/FreeFunction_1291480); the strings are the ones this function returns.
// SPDX-License-Identifier: CC0-1.0
// 0x1593f70 BSParticleShaderSamplers::GetString
// CI hash: 0x1593f70 ?GetString@BSParticleShaderSamplers@@SAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x1291480 (unmapped/support/FreeFunction_1291480.cpp).
#include "BSParticleShaderSamplers_1593f70.h"

// Returns the name of sampler a_index, or a placeholder text for an index without a name.
const char* BSParticleShaderSamplers::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return g_str1b513f8;
    case 1:
        return g_str1b51408;
    case 2:
        return g_str1b51420;
    case 3:
        return g_str1b51440;
    default:
        return g_str1b4faf8;
    }
}
