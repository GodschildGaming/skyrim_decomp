// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner158cac0, Owner158cac0::NameFor158cac0, g_name1b3f318, g_name1914400, g_name1b3f338, g_name1b4fe70, g_name1b4fe80, g_name1b4fe90, g_name1b4fea0, g_name1b4feb0, g_name1b4fec0, g_name1b4fed0, g_name1b4fee0, g_name1b4fef0, g_name1b4ff08: GUESS(low) STANDIN; placeholders named for their addresses, only what the code uses is declared
// a_index: GUESS(low) STANDIN; placeholder names
#pragma once

// Twelve text constants of the image, indexed by the selector; their contents are not shown by this unit.
extern const char g_name1b3f318[];
extern const char g_name1914400[];
extern const char g_name1b3f338[];
extern const char g_name1b4fe70[];
extern const char g_name1b4fe80[];
extern const char g_name1b4fe90[];
extern const char g_name1b4fea0[];
extern const char g_name1b4feb0[];
extern const char g_name1b4fec0[];
extern const char g_name1b4fed0[];
extern const char g_name1b4fee0[];
extern const char g_name1b4fef0[];
// Returned for every selector above 11.
extern const char g_name1b4ff08[];

class Owner158cac0
{
public:
    // Returns the text constant for selector 0..11, and a final constant for any larger selector.
    static const char* NameFor158cac0(unsigned int a_index);
};
