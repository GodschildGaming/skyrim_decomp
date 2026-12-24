// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1309ae0 Owner1309ae0::Function1309ae0
// Adapted bodies: none.
// CI hash: 0x1309ae0 ?Function1309ae0@Owner1309ae0@@SAPEBDH@Z
#include "Owner1309ae0_1309ae0.h"

// Returns one of nine texts for the values 1 to 9; any other value gets a tenth text.
const char* Owner1309ae0::Function1309ae0(int a_value)
{
    switch (a_value) {
    case 1:
        return g_text1a21a7c;
    case 7:
        return g_text1ae5460;
    case 6:
        return g_text1ae5468;
    case 2:
        return g_text1ae83f8;
    case 3:
        return g_text1ae8408;
    case 4:
        return g_text1ae5458;
    case 5:
        return g_text1ae8420;
    case 8:
        return g_text1ae5444;
    case 9:
        return g_text17e1060;
    default:
        return g_text1ad26f8;
    }
}
