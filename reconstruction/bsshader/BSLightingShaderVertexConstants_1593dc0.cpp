// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x1521f40 (bsshader/BSGrassShaderVertexConstants_1521f40, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// 0x1593dc0 BSLightingShaderVertexConstants::GetString
// CI hash: 0x1593dc0 ?GetString@BSLightingShaderVertexConstants@@SAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x1521f40 (bsshader/BSGrassShaderVertexConstants_1521f40.cpp)
#include "BSLightingShaderVertexConstants_1593dc0.h"

// Gives the name of a constant, or a reminder for the programmer when the index has no name yet.
const char* BSLightingShaderVertexConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return gText1b3f318;
    case 1:
        return gText1b51320;
    case 2:
        return gText1b51338;
    case 3:
        return gText1b5135c;
    case 4:
        return gText1b51364;
    case 5:
        return gText1b5136c;
    case 6:
        return gText1b51374;
    case 7:
        return gText1b5137c;
    case 8:
        return gText1b51384;
    case 9:
        return gText1b5138c;
    case 10:
        return gText1b51394;
    case 11:
        return gText1b513a0;
    case 12:
        return gText1b513b0;
    case 13:
        return gText1b513c0;
    case 14:
        return gText1b513cc;
    default:
        return gText1b4f310;
    }
}
