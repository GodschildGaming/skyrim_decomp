// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x1521f40 (bsshader/BSGrassShaderVertexConstants_1521f40, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderVertexConstants, BSLightingShaderVertexConstants::GetString: OBSERVED; both names stand in the fallback text of the function; that the scope is a class is a guess
// gText1b51320, gText1b51338, gText1b5135c, gText1b51364, gText1b5136c, gText1b51374, gText1b5137c, gText1b51384, gText1b5138c, gText1b51394, gText1b513a0, gText1b513b0, gText1b513c0, gText1b513cc, gText1b4f310, a_index: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

#include "BSGrassShaderVertexConstants_1521f40.h"

extern const char gText1b51320[];  // text at 0x1b51320
extern const char gText1b51338[];  // text at 0x1b51338
extern const char gText1b5135c[];  // text at 0x1b5135c
extern const char gText1b51364[];  // text at 0x1b51364
extern const char gText1b5136c[];  // text at 0x1b5136c
extern const char gText1b51374[];  // text at 0x1b51374
extern const char gText1b5137c[];  // text at 0x1b5137c
extern const char gText1b51384[];  // text at 0x1b51384
extern const char gText1b5138c[];  // text at 0x1b5138c
extern const char gText1b51394[];  // text at 0x1b51394
extern const char gText1b513a0[];  // text at 0x1b513a0
extern const char gText1b513b0[];  // text at 0x1b513b0
extern const char gText1b513c0[];  // text at 0x1b513c0
extern const char gText1b513cc[];  // text at 0x1b513cc
extern const char gText1b4f310[];  // text at 0x1b4f310

// The constants of the lighting vertex shader.
class BSLightingShaderVertexConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x1593dc0
};
