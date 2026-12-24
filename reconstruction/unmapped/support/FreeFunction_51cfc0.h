// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function51cfc0, TerrainNodeBits, TerrainNodeBits::unk00, TerrainNodeBits::inlineWord, TerrainNodeBits::words, TerrainNodeBits::wordCount, TerrainNodeBits::Word, TerrainNodeBits::Test, TerrainNodeNumber, TerrainNodeNumber::unk00, TerrainNodeNumber::number, kBitsPerWord: GUESS(low)
#pragma once

#include <cstdint>

// Bits held in one word of the set.
constexpr std::uint32_t kBitsPerWord = 32;

// A bit set indexed by terrain node number; a single word is stored in place.
struct TerrainNodeBits
{
    // Returns the word at an index; words past the end read as empty.
    std::uint32_t Word(std::uint32_t index) const
    {
        if (index < wordCount) {
            if (wordCount == 1) {
                return inlineWord;
            }
            return words[index];
        }
        return 0;
    }

    // Reads one bit of the set.
    bool Test(std::uint32_t bit) const
    {
        const std::uint32_t index = bit / kBitsPerWord;
        const std::uint32_t shift = bit % kBitsPerWord;
        return (Word(index) & (1u << shift)) != 0;
    }

    std::uint64_t unk00;  // 00
    union
    {
        std::uint32_t  inlineWord;  // 08
        std::uint32_t* words;       // 08
    };
    std::uint32_t wordCount;  // 10
};

// An object that carries a terrain node number.
struct TerrainNodeNumber
{
    std::uint8_t  unk00[0x44];  // 00
    std::uint32_t number;       // 44
};

// Reads the node's bit from the set; a missing set allows every node.
bool Function51cfc0(const TerrainNodeBits* const& bits, const TerrainNodeNumber& node);
