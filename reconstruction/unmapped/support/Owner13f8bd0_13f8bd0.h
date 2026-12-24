// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13f8bd0, Words13f8bd0, Record13f8bd0, word00, word08, word10, first, second, tail: GUESS(low) STANDIN; only what the code uses is declared
// a_other: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <utility>

// guess: three words that are handed over together; only what the unit uses is declared.
struct Words13f8bd0
{
    // Starts empty, takes the three words of a_other and leaves it with zeros.
    Words13f8bd0(Words13f8bd0&& a_other) : word00(0), word08(0), word10(0)
    {
        word00 = a_other.word00;
        word08 = a_other.word08;
        word10 = a_other.word10;
        a_other.word00 = 0;
        a_other.word08 = 0;
        a_other.word10 = 0;
    }

    std::uint64_t word00;  // 00
    std::uint64_t word08;  // 08
    std::uint64_t word10;  // 10
};

// guess: a record of two word triples and one more word; only what the unit uses is declared.
struct Record13f8bd0
{
    // Moves both triples and copies the last word.
    Record13f8bd0(Record13f8bd0&& a_other) : first(std::move(a_other.first)), second(std::move(a_other.second)), tail(a_other.tail) {}

    Words13f8bd0  first;   // 00
    Words13f8bd0  second;  // 18
    std::uint64_t tail;    // 30
};

// Only the standard move helper instantiated by the .cpp is compared; the class itself has no members.
class Owner13f8bd0
{
};
