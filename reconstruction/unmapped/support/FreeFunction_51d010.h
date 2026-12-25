// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function51d010, BitSet_51d010, BitSetHolder_51d010, BitIndexObj_51d010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BitSet_51d010 {
    std::uint8_t unk00[0x8];
    union {
        std::uint32_t* words;
        std::uint32_t inlineWord;
    };
    std::uint32_t wordCount;

    inline std::uint32_t* GetWord(std::uint32_t a_wordIdx)
    {
        return (wordCount == 1u) ? &inlineWord : &words[a_wordIdx];
    }
};

static_assert(offsetof(BitSet_51d010, words) == 0x8, "");
static_assert(offsetof(BitSet_51d010, wordCount) == 0x10, "");

struct BitSetHolder_51d010 {
    BitSet_51d010* bitSet;
};

struct BitIndexObj_51d010 {
    std::uint8_t unk00[0x44];
    std::uint32_t bitIndex;
};

static_assert(offsetof(BitIndexObj_51d010, bitIndex) == 0x44, "");

void Function51d010(BitSetHolder_51d010* a_holder, const BitIndexObj_51d010* a_obj, bool a_set);
