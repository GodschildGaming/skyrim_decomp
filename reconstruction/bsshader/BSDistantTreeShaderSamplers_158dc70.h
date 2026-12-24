// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x1589b20 (bsshader/BSLightingShaderPixelConstants_1589b20, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// BSDistantTreeShaderSamplers, BSDistantTreeShaderSamplers::GetString: OBSERVED; both names stand in the fallback text of the function; that the scope is a class is a guess
// gText1b50958, a_index: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

#include "unmapped/support/FreeFunction_f7ea80.h"

extern const char gText1b50958[];  // text at 0x1b50958

// The samplers of the distant tree shader.
class BSDistantTreeShaderSamplers
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x158dc70
};
