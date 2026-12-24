// Source exposure: mixed (the pinned image listing; the 2013 map names).
// Code origin: adapted from the matched twin 0x1318050 (unmapped/support/FreeFunction_1318050); the strings are the ones this function returns.
// SPDX-License-Identifier: CC0-1.0
// BSParticleShaderPixelConstants, GetString: SYMBOLS(tesv-2013-map); the owner is a guess from the neighbouring BSParticleShaderMacros functions and the order of the functions in the map; the placeholder text names BSLightingShaderPixelConstants instead
// g_str1b513d8, g_str1b513e8, g_str1b4f620, a_index: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_str1b513d8[];
extern const char g_str1b513e8[];
extern const char g_str1b4f620[];

// A namespace in the 2013 map, written as a class like the merged BSParticleShaderMacros.
class BSParticleShaderPixelConstants
{
public:
    // Returns the name of pixel constant a_index, or a placeholder text for an index without a name.
    static const char* GetString(std::uint32_t a_index);  // compared: 0x1593f20
};
