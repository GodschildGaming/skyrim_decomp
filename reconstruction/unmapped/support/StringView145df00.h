// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x138ca90 (reconstruction/unmapped/support/StringView138ca90.cpp, same change); the length from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// StringView145df00, text, length, a_text: GUESS(low) STANDIN; the text reading is a guess from the next function, 0x145df10, which fills the same pair from a string object
#pragma once

#include <cstddef>

// guess: a view of a text and its length.
class StringView145df00
{
public:
    explicit StringView145df00(const char (&a_text)[21]);  // compared: 0x145df00

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(offsetof(StringView145df00, length) == 0x08, "StringView145df00::length offset");
