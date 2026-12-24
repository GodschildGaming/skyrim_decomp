// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11854f0 Owner11854f0::SetBitRange
// Adapted bodies: none.
// CI hash: 0x11854f0 ?SetBitRange@Owner11854f0@@SAXPEAI_K1@Z
#include "Owner11854f0_11854f0.h"

// Sets a_count bits starting at bit a_first of a_words: the first word gets the bits from the start bit upward, whole
// words between get all bits, the last word gets the bits up to the end bit; a range inside one word gets the overlap.
void Owner11854f0::SetBitRange(std::uint32_t* a_words, std::size_t a_first, std::size_t a_count)
{
    std::size_t lastBit = a_first + a_count - 1;
    std::size_t lastWord = lastBit >> 5;
    std::size_t lastIndex = lastBit & 0x1f;
    std::size_t firstWord = a_first >> 5;
    std::size_t firstIndex = a_first & 0x1f;

    if (lastWord > firstWord)
    {
        a_words[firstWord] |= g_leadMasks11854f0[firstIndex];
        for (std::size_t word = firstWord + 1; word < lastWord; ++word)
        {
            a_words[word] = 0xffffffff;
        }
        a_words[lastWord] |= g_trailMasks11854f0[lastIndex];
    }
    else
    {
        a_words[firstWord] |= g_trailMasks11854f0[lastIndex] & g_leadMasks11854f0[firstIndex];
    }
}
