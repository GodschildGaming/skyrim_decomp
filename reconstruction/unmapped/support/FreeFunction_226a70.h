// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FindTextIgnoreCase_226a70: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// tolower, a_text, a_part, a_letter: GUESS(low); searches a text without regard to case
#pragma once

#include <cstdint>


extern "C" __declspec(dllimport) int __cdecl tolower(int a_letter);

// Returns the first place where the part occurs in the text, or null; upper and lower case count as equal.
const char* FindTextIgnoreCase_226a70(const char* a_text, const char* a_part);
