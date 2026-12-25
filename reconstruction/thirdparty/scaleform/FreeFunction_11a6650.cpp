// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_f_o2.cpp:252
// 0x11a6650 MarkRun
// CI hash: 0x11a6650 ?MarkRun@@YAXPEAI_K11@Z
// Adapted bodies: MarkRun and SetSymbol follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_11a6650.h"

// Describes a run of symbols inside the run itself: its length at the front, a small value at the back.
// Longer runs have room for longer forms of both.
void MarkRun(std::uint32_t* a_words, std::size_t a_index, std::size_t a_length, std::size_t a_value)
{
    switch (a_length) {
    case 0:
    case 1:
        SetSymbol(a_words, a_index, 1);
        break;
    case 2:
        SetSymbol(a_words, a_index, 2);
        SetSymbol(a_words, a_index + 1, static_cast<std::uint32_t>(a_value) + 1);
        break;
    case 3:
    case 4:
    case 5:
        SetSymbol(a_words, a_index, 3);
        SetSymbol(a_words, a_index + 1, static_cast<std::uint32_t>(a_length) - 3);
        SetSymbol(a_words, a_index + a_length - 1, static_cast<std::uint32_t>(a_value) + 1);
        break;
    case 6:
    case 7:
        SetSymbol(a_words, a_index, 3);
        SetSymbol(a_words, a_index + 1, 3);
        SetSymbol(a_words, a_index + 2, 0);
        SetSymbol(a_words, a_index + 3, 0);
        SetSymbol(a_words, a_index + 4, static_cast<std::uint32_t>(a_length) - 6);
        SetSymbol(a_words, a_index + a_length - 1, static_cast<std::uint32_t>(a_value) + 1);
        break;
    default: {
        if (a_length < 38) {
            // Lengths up to 37 fit into three symbols.
            const std::uint32_t extra = static_cast<std::uint32_t>(a_length) - 6;
            SetSymbol(a_words, a_index, 3);
            SetSymbol(a_words, a_index + 1, 3);
            SetSymbol(a_words, a_index + 2, extra >> 4);
            SetSymbol(a_words, a_index + 3, (extra >> 2) & 3);
            SetSymbol(a_words, a_index + 4, extra & 3);
        } else {
            // Anything longer goes into the next whole word.
            SetSymbol(a_words, a_index, 3);
            SetSymbol(a_words, a_index + 1, 3);
            SetSymbol(a_words, a_index + 2, 3);
            a_words[(a_index * 2 + 6 + 31) / 32] = static_cast<std::uint32_t>(a_length);
        }
        const std::uint32_t code = static_cast<std::uint32_t>(a_value << 1) | 1;
        SetSymbol(a_words, a_index + a_length - 3, code >> 4);
        SetSymbol(a_words, a_index + a_length - 2, (code >> 2) & 3);
        SetSymbol(a_words, a_index + a_length - 1, code & 3);
        break;
    }
    }
}
