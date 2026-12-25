// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a7800 Function11a7800
// Adapted bodies: none.
#include "FreeFunction_11a7800.h"

static inline bool IsAsciiLetter11a7800(char a_ch)
{
    return (a_ch >= 'A' && a_ch <= 'Z') || (a_ch >= 'a' && a_ch <= 'z');
}

// Calls Helper11A1080 with g_fallback11a7800 if any of the first four bytes of a_str is not an ASCII letter.
void Function11a7800(void* a_obj, const char* a_str)
{
    if (!IsAsciiLetter11a7800(a_str[0]) ||
        !IsAsciiLetter11a7800(a_str[1]) ||
        !IsAsciiLetter11a7800(a_str[2]) ||
        !IsAsciiLetter11a7800(a_str[3])) {
        Helper11A1080(a_obj, g_fallback11a7800);
    }
}
