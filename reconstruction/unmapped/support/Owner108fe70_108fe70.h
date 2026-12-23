// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner108fe70, Owner108fe70::SwapWords, Owner108fe70::words, kWordCount108fe70, kLoopWordCount108fe70: GUESS(low); a block of 16 words
// i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

constexpr std::uint32_t kWordCount108fe70 = 16;
constexpr std::uint32_t kLoopWordCount108fe70 = 12;

class Owner108fe70
{
public:
    // guess: reverses the byte order of each of the sixteen words of the block in place and returns the block.
    Owner108fe70* SwapWords();

    std::uint32_t words[kWordCount108fe70];  // 0x00
};
static_assert(sizeof(Owner108fe70) == 0x40, "Owner108fe70 size");
