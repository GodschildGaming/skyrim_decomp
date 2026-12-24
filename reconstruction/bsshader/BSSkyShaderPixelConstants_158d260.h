// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x1589b20 (bsshader/BSLightingShaderPixelConstants_1589b20, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// BSSkyShaderPixelConstants, BSSkyShaderPixelConstants::GetString: OBSERVED; both names stand in the fallback text of the function; that the scope is a class is a guess
// gText1b503b0, gText1b503b8, a_index: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

extern const char gText1b503b0[];  // text at 0x1b503b0
extern const char gText1b503b8[];  // text at 0x1b503b8

// The constants of the sky pixel shader.
class BSSkyShaderPixelConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x158d260
};
