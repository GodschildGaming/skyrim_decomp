// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1589b20 BSLightingShaderPixelConstants::GetString
// CI hash: 0x1589b20 ?GetString@BSLightingShaderPixelConstants@@SAPEBDI@Z
// Adapted bodies: none
#include "BSLightingShaderPixelConstants_1589b20.h"

// Gives the name of a constant, or a reminder for the programmer when the index has no name yet.
const char* BSLightingShaderPixelConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return gText1b4faac;
    default:
        return gText1b4f620;
    }
}
