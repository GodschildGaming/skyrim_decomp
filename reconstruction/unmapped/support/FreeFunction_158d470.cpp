// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158d470 Function158d470
// Adapted bodies: none
#include "FreeFunction_158d470.h"

// Maps a_code in 0..13 to its corresponding label string, or returns g_strDef_158d470 for any other value.
const char* Function158d470(std::uint32_t a_code)
{
    switch (a_code) {
    case 0u:
        return g_str00_158d470;
    case 1u:
        return g_str01_158d470;
    case 2u:
        return g_str02_158d470;
    case 3u:
        return g_str03_158d470;
    case 4u:
        return g_str04_158d470;
    case 5u:
        return g_str05_158d470;
    case 6u:
        return g_str06_158d470;
    case 7u:
        return g_str07_158d470;
    case 8u:
        return g_str08_158d470;
    case 9u:
        return g_str09_158d470;
    case 10u:
        return g_str10_158d470;
    case 11u:
        return g_str11_158d470;
    case 12u:
        return g_str12_158d470;
    case 13u:
        return g_str13_158d470;
    default:
        return g_strDef_158d470;
    }
}
