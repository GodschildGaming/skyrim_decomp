// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158d0e0 BSSkyShaderTechniques::GetString
// CI hash: 0x158d0e0 ?GetString@BSSkyShaderTechniques@@SAPEBDI@Z
// Adapted bodies: none
#include "BSSkyShaderTechniques_158d0e0.h"

// Gives the name of a technique, or a reminder for the programmer when the index has no name yet.
const char* BSSkyShaderTechniques::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return gText1b502b0;
    case 1:
        return gText1b502c0;
    case 2:
        return gText1b502d0;
    case 3:
        return gText1b502e4;
    case 4:
        return gText18ec680;
    case 5:
        return gText1b502f0;
    case 6:
        return gText1b50300;
    case 7:
        return gText1a2cb00;
    case 8:
        return gText19060c0;
    default:
        return gText1b50310;
    }
}
