// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11854f0, Owner11854f0::SetBitRange, g_leadMasks11854f0, g_trailMasks11854f0: GUESS(low); the two mask tables are not yet defined in this repository
// a_count, a_first, a_words, firstIndex, firstWord, lastBit, lastIndex, lastWord, word: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a holder for one static helper on arrays of 32-bit words used as bit sets; it has no members of its own.
class Owner11854f0
{
public:
    // Sets a_count bits starting at bit a_first of the word array a_words: a partial first word, whole words in
    // between and a partial last word, or one partial word when the range ends in the first word.
    static void SetBitRange(std::uint32_t* a_words, std::size_t a_first, std::size_t a_count);
};

// Indexed by a bit position in a word: the bits from that position upward.
extern const std::uint32_t g_leadMasks11854f0[32];

// Indexed by a bit position in a word: the bits from the bottom up to and including that position.
extern const std::uint32_t g_trailMasks11854f0[32];
