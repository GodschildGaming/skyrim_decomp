// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc78150, Ownerc78150::Functionc78150, Ownerc78150::Calleec77fa0, Entryc78150, entries, hashMask, unk00, unk08, unk0C, value, a_key, a_out, index: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// One slot of the table; only the value at 08 is read.
struct Entryc78150
{
    std::uint64_t unk00;    // 00
    std::uint32_t value;    // 08
    std::uint32_t unk0C;    // 0C
};

class Ownerc78150
{
public:
    // Asks the helper for the slot that holds a_key; returns 1 when that slot is past the last one
    // (hashMask), otherwise copies the value of the slot to a_out and returns 0.
    std::int32_t Functionc78150(std::uint64_t a_key, std::uint32_t* a_out);  // compared: 0xc78150

    // Not reconstructed here; guess: returns the slot of a_key, or a number above hashMask when no slot holds it.
    std::int32_t Calleec77fa0(std::uint64_t a_key);

    Entryc78150* entries;   // 00
    std::uint32_t unk08;    // 08
    std::int32_t hashMask;  // 0C
};
