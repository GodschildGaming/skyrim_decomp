// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x138ca90 (reconstruction/unmapped/support/StringView138ca90.cpp, same change); the length from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// StringView147f020, text, length, a_text: GUESS(low) STANDIN; the text reading is a guess from the same shape at 0x138ca90
#pragma once

#include <cstddef>

// guess: a view of a text and its length.
class StringView147f020
{
public:
    explicit StringView147f020(const char (&a_text)[5]);  // compared: 0x147f020

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(offsetof(StringView147f020, length) == 0x08, "StringView147f020::length offset");
