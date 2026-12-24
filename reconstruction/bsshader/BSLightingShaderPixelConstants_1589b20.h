// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderPixelConstants, BSLightingShaderPixelConstants::GetString: OBSERVED; both names stand in the fallback text of the function; that the scope is a class is a guess
// gText1b4faac, gText1b4f620, a_index: GUESS(low); texts of the image, named by address
#pragma once

#include <cstdint>

extern const char gText1b4faac[];  // text at 0x1b4faac
extern const char gText1b4f620[];  // text at 0x1b4f620

// The constants of the lighting pixel shader.
class BSLightingShaderPixelConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x1589b20
};
