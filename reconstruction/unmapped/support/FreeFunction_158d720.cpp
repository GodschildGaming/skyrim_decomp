// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the class layout and body follow the twin 0xab0830 (reconstruction/unmapped/support/FreeFunction_ab0830.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158d720 Function158d720
// Adapted bodies: the compared body, from its twin 0xab0830 (reconstruction/unmapped/support/FreeFunction_ab0830.cpp, same change)
#include "FreeFunction_158d720.h"

// guess: returns the name of a shader sampler, or a fixed text for any other value.
const char* Function158d720(std::int32_t a_kind)
{
    switch (a_kind) {
    case 0:
        return g_text1b3f468;
    case 1:
        return g_text1b3afa8;
    case 2:
        return g_text1b50678;
    case 3:
        return g_text1b3afc8;
    case 4:
        return g_text1b50688;
    default:
        return g_text1b506a0;
    }
}
