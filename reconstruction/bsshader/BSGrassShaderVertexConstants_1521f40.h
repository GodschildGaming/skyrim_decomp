// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSGrassShaderVertexConstants, BSGrassShaderVertexConstants::GetString: OBSERVED; both names stand in the fallback text of the function; that the scope is a class is a guess
// gText1b3f318, gText1b3f328, gText1914400, gText1b3f338, gText1b3a870, gText1b3f348, gText1b3f358, gText1b3f368, gText1b3f380, gText1b3f398, gText1b3f3a8, gText1b3f3b8, gText1b3f3c8, gText1b3f3d8, gText1b39c10, gText1b3f3e8, a_index: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

extern const char gText1b3f318[];  // text at 0x1b3f318
extern const char gText1b3f328[];  // text at 0x1b3f328
extern const char gText1914400[];  // text at 0x1914400
extern const char gText1b3f338[];  // text at 0x1b3f338
extern const char gText1b3a870[];  // text at 0x1b3a870
extern const char gText1b3f348[];  // text at 0x1b3f348
extern const char gText1b3f358[];  // text at 0x1b3f358
extern const char gText1b3f368[];  // text at 0x1b3f368
extern const char gText1b3f380[];  // text at 0x1b3f380
extern const char gText1b3f398[];  // text at 0x1b3f398
extern const char gText1b3f3a8[];  // text at 0x1b3f3a8
extern const char gText1b3f3b8[];  // text at 0x1b3f3b8
extern const char gText1b3f3c8[];  // text at 0x1b3f3c8
extern const char gText1b3f3d8[];  // text at 0x1b3f3d8
extern const char gText1b39c10[];  // text at 0x1b39c10
extern const char gText1b3f3e8[];  // text at 0x1b3f3e8

// The constants of the grass vertex shader.
class BSGrassShaderVertexConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x1521f40
};
