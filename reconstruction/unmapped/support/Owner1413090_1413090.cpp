// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1413090 Owner1413090::Function1413090
// Adapted bodies: none.
// CI hash: 0x1413090 ?Function1413090@Owner1413090@@SAPEBDH@Z
#include "Owner1413090_1413090.h"

// guess: names the text for a kind code: kind 1 gives the first text, kind 4 the second, kind 0x10 the third, kind 0x13 the fourth, kinds 2, 3, 5 to 0xf, 0x11 and 0x12 give the text at 1B58020, and every other kind gives the placeholder text.
const char* Owner1413090::Function1413090(int kind)
{
    switch (kind) {
    case 1:
        return g_text1b10f68;
    case 4:
        return g_text1b10f70;
    case 0x10:
        return g_text1b10f78;
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
        return g_text1b58020;
    case 0x13:
        return g_text1b10f84;
    default:
        return g_text1b10f90;
    }
}