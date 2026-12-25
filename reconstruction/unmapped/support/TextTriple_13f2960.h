// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextTriple_13f2960, first, second, unk90, third, a_other: GUESS(low) STANDIN
// FixedString_130c6e0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "Entry14575e0.h"

// Three short texts and a number.
class TextTriple_13f2960
{
public:
    TextTriple_13f2960(TextTriple_13f2960&& a_other);

    FixedString_130c6e0 first;   // 00
    FixedString_130c6e0 second;  // 48
    std::uint64_t       unk90;   // 90
    FixedString_130c6e0 third;   // 98
};
static_assert(sizeof(TextTriple_13f2960) == 0xE0, "TextTriple_13f2960 size");
