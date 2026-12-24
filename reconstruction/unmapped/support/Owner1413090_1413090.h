// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1413090, Owner1413090::Function1413090: GUESS(low); placeholder owner class and the compared function; only what the code uses is declared
// g_text1b10f68, g_text1b10f70, g_text1b10f78, g_text1b58020, g_text1b10f84, g_text1b10f90: GUESS(low); placeholders for the texts the function returns, each named by its address; declared only, not yet defined in this repository
// kind: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

extern const char g_text1b10f68[];
extern const char g_text1b10f70[];
extern const char g_text1b10f78[];
extern const char g_text1b58020[];
extern const char g_text1b10f84[];
extern const char g_text1b10f90[];

class Owner1413090
{
public:
    // guess: names the text for a kind code: kind 1 gives the first text, kind 4 the second, kind 0x10 the third, kind 0x13 the fourth, kinds 2, 3, 5 to 0xf, 0x11 and 0x12 give the text at 1B58020, and every other kind gives the placeholder text.
    static const char* Function1413090(int kind);  // compared: 0x1413090
};