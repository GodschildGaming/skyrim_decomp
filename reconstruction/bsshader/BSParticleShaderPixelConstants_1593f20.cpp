// Source exposure: mixed (the pinned image listing; the 2013 map names).
// Code origin: adapted from the matched twin 0x1318050 (unmapped/support/FreeFunction_1318050); the strings are the ones this function returns.
// SPDX-License-Identifier: CC0-1.0
// 0x1593f20 BSParticleShaderPixelConstants::GetString
// CI hash: 0x1593f20 ?GetString@BSParticleShaderPixelConstants@@SAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x1318050 (unmapped/support/FreeFunction_1318050.cpp).
#include "BSParticleShaderPixelConstants_1593f20.h"

// Returns the name of pixel constant a_index, or a placeholder text for an index without a name.
const char* BSParticleShaderPixelConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return g_str1b513d8;
    case 1:
        return g_str1b513e8;
    default:
        return g_str1b4f620;
    }
}
