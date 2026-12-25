// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; constants come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_f_o2.cpp:252
// SetSymbol: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MarkRun: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Writes one symbol of two bits into an array that packs sixteen of them into a word.
inline void SetSymbol(std::uint32_t* a_words, std::size_t a_index, std::uint32_t a_symbol)
{
    const std::size_t word = a_index / 16;
    const std::size_t shift = a_index * 2 & 0x1E;
    a_words[word] = (a_words[word] & ~(3u << shift)) | (a_symbol << shift);
}

void MarkRun(std::uint32_t* a_words, std::size_t a_index, std::size_t a_length, std::size_t a_value);
