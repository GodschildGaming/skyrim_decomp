// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the class layout and body follow the twin 0xab0830 (reconstruction/unmapped/support/FreeFunction_ab0830.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1318900 Function1318900
// Adapted bodies: the compared body, from its twin 0xab0830 (reconstruction/unmapped/support/FreeFunction_ab0830.cpp, same change)
#include "FreeFunction_1318900.h"

// guess: returns the name of an account kind, or a fixed text for any other value.
const char* Function1318900(std::int32_t a_kind)
{
    switch (a_kind) {
    case 0:
        return g_text1ae9ed0;
    case 1:
        return g_text1ae9ee0;
    case 2:
        return g_text1ae9eec;
    case 3:
        return g_text1ae9ef8;
    case 4:
        return g_text1909270;
    default:
        return g_str1ad26f8;
    }
}
