// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1521f40 BSGrassShaderVertexConstants::GetString
// CI hash: 0x1521f40 ?GetString@BSGrassShaderVertexConstants@@SAPEBDI@Z
// Adapted bodies: none
#include "BSGrassShaderVertexConstants_1521f40.h"

// Gives the name of a constant, or a reminder for the programmer when the index has no name yet.
const char* BSGrassShaderVertexConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return gText1b3f318;
    case 1:
        return gText1b3f328;
    case 2:
        return gText1914400;
    case 3:
        return gText1b3f338;
    case 4:
        return gText1b3a870;
    case 5:
        return gText1b3f348;
    case 6:
        return gText1b3f358;
    case 7:
        return gText1b3f368;
    case 8:
        return gText1b3f380;
    case 9:
        return gText1b3f398;
    case 10:
        return gText1b3f3a8;
    case 11:
        return gText1b3f3b8;
    case 12:
        return gText1b3f3c8;
    case 13:
        return gText1b3f3d8;
    case 14:
        return gText1b39c10;
    default:
        return gText1b3f3e8;
    }
}
