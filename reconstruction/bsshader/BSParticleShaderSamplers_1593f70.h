// Source exposure: mixed (the pinned image listing; the 2013 map names).
// Code origin: adapted from the matched twin 0x1291480 (unmapped/support/FreeFunction_1291480); the strings are the ones this function returns.
// SPDX-License-Identifier: CC0-1.0
// BSParticleShaderSamplers, GetString: SYMBOLS(tesv-2013-map); the owner is a guess from the precipitation names it returns and the neighbouring BSParticleShaderMacros functions; the placeholder text names BSLightingShaderSamplers instead
// g_str1b513f8, g_str1b51408, g_str1b51420, g_str1b51440, g_str1b4faf8, a_index: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_str1b513f8[];
extern const char g_str1b51408[];
extern const char g_str1b51420[];
extern const char g_str1b51440[];
extern const char g_str1b4faf8[];

// A namespace in the 2013 map, written as a class like the merged BSParticleShaderMacros.
class BSParticleShaderSamplers
{
public:
    // Returns the name of sampler a_index, or a placeholder text for an index without a name.
    static const char* GetString(std::uint32_t a_index);  // compared: 0x1593f70
};
