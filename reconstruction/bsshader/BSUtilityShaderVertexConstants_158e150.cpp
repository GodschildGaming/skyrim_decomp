// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x158d0e0 (bsshader/BSSkyShaderTechniques_158d0e0, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// 0x158e150 BSUtilityShaderVertexConstants::GetString
// CI hash: 0x158e150 ?GetString@BSUtilityShaderVertexConstants@@SAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x158d0e0 (bsshader/BSSkyShaderTechniques_158d0e0.cpp)
#include "BSUtilityShaderVertexConstants_158e150.h"

// Gives the name of a constant, or a reminder for the programmer when the index has no name yet.
const char* BSUtilityShaderVertexConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return gText1914400;
    case 1:
        return gText1b4f268;
    case 2:
        return gText1b50bf0;
    case 3:
        return gText1b4f2a8;
    case 4:
        return gText1b50bf8;
    case 5:
        return gText1b50c08;
    case 6:
        return gText1b4f278;
    case 7:
        return gText1b50030;
    case 8:
        return gText1b4f250;
    default:
        return gText1b50c20;
    }
}
