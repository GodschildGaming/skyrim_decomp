// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1309ae0, Owner1309ae0::Function1309ae0: GUESS(low); placeholder owner for a free function, written as a static member
// g_text1a21a7c, g_text1ae5460, g_text1ae5468, g_text1ae83f8, g_text1ae8408, g_text1ae5458, g_text1ae8420, g_text1ae5444, g_text17e1060, g_text1ad26f8: GUESS(low); texts in the image's data, not yet defined in this repository
// a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

extern const char g_text1a21a7c[];
extern const char g_text1ae5460[];
extern const char g_text1ae5468[];
extern const char g_text1ae83f8[];
extern const char g_text1ae8408[];
extern const char g_text1ae5458[];
extern const char g_text1ae8420[];
extern const char g_text1ae5444[];
extern const char g_text17e1060[];
extern const char g_text1ad26f8[];

class Owner1309ae0
{
public:
    // Returns one of nine texts for the values 1 to 9; any other value gets a tenth text.
    static const char* Function1309ae0(int a_value);
};
