// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FormattedString_aad470::Construct.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaad470 FormattedString_aad470::Construct
// CI hash: 0xaad470 ?Construct@FormattedString_aad470@@QEAAPEAU1@PEAX00_K11@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_b_o2.cpp:709
// Adapted bodies: FormattedString_aad470::Construct.
#include "FormattedString_aad470.h"

// Starts as an empty string in its own buffer of 0x80 characters, then formats into it. The high bit of the capacity
// marks the buffer as part of the string.
FormattedString_aad470* FormattedString_aad470::Construct(void* a_first, void* a_second, void* a_third, std::uint64_t a_fourth, std::uint64_t a_fifth, std::uint64_t a_sixth)
{
    data = inlineText;
    size = 0;
    capacity = 0x80000080;
    *inlineText = 0;
    ++size;
    Format_aad470(this, a_first, a_second, a_third, a_fourth, a_fifth, a_sixth);
    return this;
}
