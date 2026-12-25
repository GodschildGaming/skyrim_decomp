// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc506d0, Ownerc506d0::ReadCount, Ownerc506d0::Calleec505b0, kCountedMask, kCountSize, kFixedLength, kNoCount, a_flags, a_cursor, a_size, data, count, length: GUESS(low) STANDIN; the owner is not identified, only what the code uses is declared
#pragma once

#include <cstdint>

// guess: a holder for functions that walk a cursor through packed data.
class Ownerc506d0
{
public:
    static constexpr std::uint8_t kCountedMask = 0xF0;  // the flags that say the data starts with a count
    static constexpr std::int32_t kCountSize = 2;       // the size of the count
    static constexpr std::int32_t kFixedLength = 2;     // what the data behind the count has beside the two lengths
    static constexpr std::int32_t kNoCount = -1;

    // When one of the upper four flags is set, hands the cursor to the callee, takes the 16-bit count that then ends
    // at the cursor, and moves the cursor over the 8-bit number that follows and over as many bytes as that number, the
    // count and kFixedLength add up to. Returns the count, or kNoCount when none of those flags is set.
    static std::int32_t ReadCount(std::uint8_t a_flags, std::uint8_t** a_cursor);

    // Not reconstructed here; guess: turns the byte order of the value at the cursor around and moves the cursor past it.
    static void Calleec505b0(std::int32_t a_size, std::uint8_t** a_cursor);
};
