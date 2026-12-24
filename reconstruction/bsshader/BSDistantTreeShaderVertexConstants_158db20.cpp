// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x158d0e0 (bsshader/BSSkyShaderTechniques_158d0e0, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// 0x158db20 BSDistantTreeShaderVertexConstants::GetString
// CI hash: 0x158db20 ?GetString@BSDistantTreeShaderVertexConstants@@SAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x158d0e0 (bsshader/BSSkyShaderTechniques_158d0e0.cpp)
#include "BSDistantTreeShaderVertexConstants_158db20.h"

// Gives the name of a constant, or a reminder for the programmer when the index has no name yet.
const char* BSDistantTreeShaderVertexConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return gText1b50890;
    case 1:
        return gText1b3f318;
    case 2:
        return gText1914400;
    case 3:
        return gText1b3f338;
    case 4:
        return gText1b3a860;
    case 5:
        return gText1b3a870;
    case 6:
        return gText1b3ba60;
    case 7:
        return gText1b508a0;
    case 8:
        return gText1b4f298;
    default:
        return gText1b508b0;
    }
}
