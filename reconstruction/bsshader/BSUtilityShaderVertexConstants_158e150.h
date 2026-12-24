// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x158d0e0 (bsshader/BSSkyShaderTechniques_158d0e0, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// BSUtilityShaderVertexConstants, BSUtilityShaderVertexConstants::GetString: OBSERVED; both names stand in the fallback text of the function; that the scope is a class is a guess
// gText1b4f268, gText1b50bf0, gText1b4f2a8, gText1b50bf8, gText1b50c08, gText1b4f278, gText1b50030, gText1b4f250, gText1b50c20, a_index: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

#include "BSGrassShaderVertexConstants_1521f40.h"

extern const char gText1b4f268[];  // text at 0x1b4f268
extern const char gText1b50bf0[];  // text at 0x1b50bf0
extern const char gText1b4f2a8[];  // text at 0x1b4f2a8
extern const char gText1b50bf8[];  // text at 0x1b50bf8
extern const char gText1b50c08[];  // text at 0x1b50c08
extern const char gText1b4f278[];  // text at 0x1b4f278
extern const char gText1b50030[];  // text at 0x1b50030
extern const char gText1b4f250[];  // text at 0x1b4f250
extern const char gText1b50c20[];  // text at 0x1b50c20

// The constants of the utility vertex shader.
class BSUtilityShaderVertexConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x158e150
};
