// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x158d0e0 (bsshader/BSSkyShaderTechniques_158d0e0, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// BSDistantTreeShaderVertexConstants, BSDistantTreeShaderVertexConstants::GetString: OBSERVED; both names stand in the fallback text of the function; that the scope is a class is a guess
// gText1b50890, gText1b3a860, gText1b3ba60, gText1b508a0, gText1b4f298, gText1b508b0, a_index: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

#include "BSGrassShaderVertexConstants_1521f40.h"

extern const char gText1b50890[];  // text at 0x1b50890
extern const char gText1b3a860[];  // text at 0x1b3a860
extern const char gText1b3ba60[];  // text at 0x1b3ba60
extern const char gText1b508a0[];  // text at 0x1b508a0
extern const char gText1b4f298[];  // text at 0x1b4f298
extern const char gText1b508b0[];  // text at 0x1b508b0

// The constants of the distant tree vertex shader.
class BSDistantTreeShaderVertexConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x158db20
};
