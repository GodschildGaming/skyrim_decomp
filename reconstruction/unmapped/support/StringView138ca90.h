// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringView138ca90, text, length, a_text: GUESS(low) STANDIN; the text reading is a guess from the next function, 0x138caa0, which fills the same pair from a string object
#pragma once

#include <cstddef>

// guess: a view of a text and its length.
class StringView138ca90
{
public:
    explicit StringView138ca90(const char (&a_text)[9]);  // compared: 0x138ca90

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(offsetof(StringView138ca90, length) == 0x08, "StringView138ca90::length offset");
