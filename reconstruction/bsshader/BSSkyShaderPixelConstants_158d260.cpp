// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x1589b20 (bsshader/BSLightingShaderPixelConstants_1589b20, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// 0x158d260 BSSkyShaderPixelConstants::GetString
// CI hash: 0x158d260 ?GetString@BSSkyShaderPixelConstants@@SAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x1589b20 (bsshader/BSLightingShaderPixelConstants_1589b20.cpp)
#include "BSSkyShaderPixelConstants_158d260.h"

// Gives the name of a constant, or a reminder for the programmer when the index has no name yet.
const char* BSSkyShaderPixelConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return gText1b503b0;
    default:
        return gText1b503b8;
    }
}
