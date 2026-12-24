// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerac5420, Ownerac5420::Insert, Ownerac5420::GrowAc5af0, Ownerac5420::entries, Ownerac5420::countAndFlags, Ownerac5420::mask, Ownerac5420::kEmptyKey, Ownerac5420::kHashMultiplier, Ownerac5420::kKeyShift, Ownerac5420::kCountMask, Entryac5420, Entryac5420::key, Entryac5420::value, a_key, a_value, a_mask, index: GUESS(low) STANDIN; only what the code uses is declared; Ownerac5420::GrowAc5af0 is not reconstructed here
#pragma once

#include <cstddef>
#include <cstdint>

// One slot of the table.
struct Entryac5420
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
};

class Ownerac5420
{
public:
    static constexpr std::uint64_t kEmptyKey = 0xFFFFFFFFFFFFFFFF;
    static constexpr std::uint32_t kHashMultiplier = 0x9E3779B1;
    static constexpr std::uint32_t kKeyShift = 4;
    static constexpr std::uint32_t kCountMask = 0x7FFFFFFF;

    // Not reconstructed here; guess: rebuilds the table with the given mask.
    void GrowAc5af0(std::int32_t a_mask);

    // Calls GrowAc5af0 with twice the mask plus 2 when twice the count (the flag bit left out) is above the
    // mask. Then hashes a_key shifted right by 4, probes forward from that slot to a slot holding the empty key,
    // adds 1 to countAndFlags, and stores a_key and a_value in that slot.
    void Insert(std::uint64_t a_key, std::uint64_t a_value);  // compared: 0xac5420

    Entryac5420*  entries;       // 00
    std::uint32_t countAndFlags; // 08
    std::int32_t  mask;          // 0C
};
