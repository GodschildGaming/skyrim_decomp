// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x1521f40 (bsshader/BSGrassShaderVertexConstants_1521f40, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// BSGrassShaderPixelConstants, BSGrassShaderPixelConstants::GetString: OBSERVED; both names stand in the fallback text of the function; that the scope is a class is a guess
// gText1b3f428, a_index: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

#include "BSGrassShaderVertexConstants_1521f40.h"

extern const char gText1b3f428[];  // text at 0x1b3f428

// The constants of the grass pixel shader.
class BSGrassShaderPixelConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x15220a0
};
