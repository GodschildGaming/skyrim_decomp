// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSkyShaderTechniques, BSSkyShaderTechniques::GetString: OBSERVED; both names stand in the fallback text of the function; that the scope is a class is a guess
// gText1b502b0, gText1b502c0, gText1b502d0, gText1b502e4, gText18ec680, gText1b502f0, gText1b50300, gText1a2cb00, gText19060c0, gText1b50310, a_index: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

extern const char gText1b502b0[];  // text at 0x1b502b0
extern const char gText1b502c0[];  // text at 0x1b502c0
extern const char gText1b502d0[];  // text at 0x1b502d0
extern const char gText1b502e4[];  // text at 0x1b502e4
extern const char gText18ec680[];  // text at 0x18ec680
extern const char gText1b502f0[];  // text at 0x1b502f0
extern const char gText1b50300[];  // text at 0x1b50300
extern const char gText1a2cb00[];  // text at 0x1a2cb00
extern const char gText19060c0[];  // text at 0x19060c0
extern const char gText1b50310[];  // text at 0x1b50310

// The techniques of the sky shader.
class BSSkyShaderTechniques
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x158d0e0
};
