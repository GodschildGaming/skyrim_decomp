// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner138fd70, Block138fd70, Record138fd70, Take13916e0, word00, word02, word04, word08, block, unk00, unk08, unk10, unk18, unk20: GUESS(low) STANDIN; only what the code uses is declared
// a_other: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <utility>

// guess: a large sub-object that is moved as part of a record; only what the unit uses is declared.
struct Block138fd70
{
    // Starts with its first four words cleared, then takes over a_other.
    Block138fd70(Block138fd70&& a_other) : unk00(0), unk08(0), unk10(0), unk18(0)
    {
        Take13916e0(a_other);
    }

    // Not reconstructed here; guess: takes over the contents of a_other.
    void Take13916e0(Block138fd70& a_other);

    std::uint64_t unk00;         // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
    std::uint64_t unk18;         // 18
    std::uint64_t unk20[0x20];   // 20
};

// guess: a record of three halfwords, one word and a block; only what the unit uses is declared.
struct Record138fd70
{
    // Copies the halfwords and the word, then moves the block.
    Record138fd70(Record138fd70&& a_other)
        : word00(a_other.word00), word02(a_other.word02), word04(a_other.word04), word08(a_other.word08), block(std::move(a_other.block))
    {
    }

    std::uint16_t word00;  // 00
    std::uint16_t word02;  // 02
    std::uint16_t word04;  // 04
    std::uint64_t word08;  // 08
    Block138fd70  block;   // 10
};

// Only the standard move helper instantiated by the .cpp is compared; the class itself has no members.
class Owner138fd70
{
};
