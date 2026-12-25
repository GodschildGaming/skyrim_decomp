// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerab8d80, Functionab8d80, Mapaa6960, Calleeaa6960, unk00, unk08, offsets, text, a_key, a_default, a_id, offset, kNotFound: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a map from a 64-bit key to a 64-bit value; only its lookup is used here.
struct Mapaa6960
{
    // Not reconstructed here; guess: returns the value stored for a_key, or a_default.
    std::uint64_t Calleeaa6960(std::uint64_t a_key, std::uint64_t a_default) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Ownerab8d80
{
public:
    static constexpr std::uint64_t kNotFound = 0xFFFFFFFFFFFFFFFF;

    // guess: looks up the offset stored for a_id and returns the text at that offset. Returns null when
    // the low 32 bits of the looked up value are negative, as they are when a_id has no entry.
    const char* Functionab8d80(std::uint64_t a_id) const;  // compared: 0xab8d80

    std::uint64_t unk00[29];  // 00
    Mapaa6960    offsets;      // E8
    const char*  text;         // F8
};
