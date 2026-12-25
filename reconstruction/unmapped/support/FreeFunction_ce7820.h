// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FindTrimmedBounds_ce7820: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_text, a_first, a_last: GUESS(low); the part of a text without the white space around it
#pragma once

#include <cstddef>
#include <cstdint>


// Finds the first and the last character that are not white space; false when there are none.
bool FindTrimmedBounds_ce7820(const char* a_text, std::size_t* a_first, std::size_t* a_last);
