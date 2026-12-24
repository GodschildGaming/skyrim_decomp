// Source exposure: mixed (the pinned image listing; the 2013 map names).
// Code origin: adapted from the matched twin 0x1318050 (unmapped/support/FreeFunction_1318050); the strings are the ones this function returns.
// SPDX-License-Identifier: CC0-1.0
// BSDistantTreeShaderPixelConstants, GetString: SYMBOLS(tesv-2013-map); the placeholder text the function returns names this namespace and function
// g_str1b508f8, g_str1b3f3b8, g_str1b50910, a_index: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_str1b508f8[];
extern const char g_str1b3f3b8[];
extern const char g_str1b50910[];

// A namespace in the 2013 map, written as a class like the merged BSParticleShaderMacros.
class BSDistantTreeShaderPixelConstants
{
public:
    // Returns the name of pixel constant a_index, or a placeholder text for an index without a name.
    static const char* GetString(std::uint32_t a_index);  // compared: 0x158dc20
};
