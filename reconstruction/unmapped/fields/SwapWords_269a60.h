// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SwapWords_269a60, SwapBytes, SwapByteOrder, ReverseWord, a_word, word0, word1, word2, word3, word4, word5, word6, word7: GUESS(low); a record of eight words that changes its byte order
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

// Partial view of SwapWords_269a60: the eight words that are converted.
template <int Use>
class SwapWords_269a60
{
public:
    void SwapByteOrder();

    std::uint32_t word0;  // 00
    std::uint32_t word1;  // 04
    std::uint32_t word2;  // 08
    std::uint32_t word3;  // 0C
    std::uint32_t word4;  // 10
    std::uint32_t word5;  // 14
    std::uint32_t word6;  // 18
    std::uint32_t word7;  // 1C
};
