// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_b_o2.cpp:910
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_b_o2.cpp:947
// hkStringBufaad7a0, indexOf, lastIndexOf, getLength, data, size, capacityAndFlags, a_char, a_start, a_end: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A text buffer; size counts the characters and the end mark.
class hkStringBufaad7a0
{
public:
    int getLength() const { return size - 1; }

    int indexOf(char a_char, int a_start, int a_end) const;
    int lastIndexOf(char a_char, int a_start, int a_end) const;

    char*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};
