// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerac54c0, Ownerac54c0::Insertac54c0, Ownerac54c0::entries, Ownerac54c0::count, Ownerac54c0::mask, Ownerac54c0::Calleeac5be0, Entryac54c0, Entryac54c0::key, Entryac54c0::value, kEmptyKeyac54c0, kCountMaskac54c0, kHashMultiplierac54c0, a_key, a_value, a_size, index: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// Slot of the table: a key and the value stored with it.
struct Entryac54c0
{
    std::uint64_t key;    // 00
    void*         value;  // 08
};

// Key of a slot that holds no entry.
constexpr std::uint64_t kEmptyKeyac54c0 = 0xFFFFFFFFFFFFFFFF;

// Bits of the count field that count entries; the top bit is not part of the count.
constexpr std::int32_t kCountMaskac54c0 = 0x7FFFFFFF;

// Multiplier that spreads the low 32 bits of a key over the slots.
constexpr std::uint32_t kHashMultiplierac54c0 = 0x9E3779B1;

// Stand-in for an open-addressing table of keys and values.
class Ownerac54c0
{
public:
    // Not reconstructed here; guess: rebuilds the table for the given size.
    void Calleeac5be0(std::int32_t a_size);

    // Grows the table when its entries (twice the count) exceed the mask, then stores the key and value in the first empty slot found by probing from the hash.
    void Insertac54c0(std::uint64_t a_key, void* a_value);  // compared: 0xac54c0

    Entryac54c0*  entries;  // 00
    std::int32_t  count;    // 08
    std::int32_t  mask;     // 0C
};
