// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerMap_c77fa0, PointerMap_c77fa0::Entry, FindKey, Hash, IsValid, entries, numEntries, hashMod, key, value, a_key, a_hashMod: GUESS(low); the owner is not identified, and that the second word is a value is a guess
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

// An open-addressed hash table from one word to another, with a power-of-two number of slots.
class PointerMap_c77fa0
{
public:
    struct Entry
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };

    // The low four bits of the key are ignored, as for the address of an aligned object.
    static std::uint32_t Hash(std::uint64_t a_key, std::int32_t a_hashMod)
    {
        return (static_cast<std::uint32_t>(a_key >> 4) * 0x9E3779B1u) & a_hashMod;
    }

    // An all-ones key marks an empty slot.
    static bool IsValid(std::uint64_t a_key) { return a_key != ~0ull; }

    std::int64_t FindKey(std::uint64_t a_key) const;  // compared: 0xc77fa0

    Entry*        entries;     // 00
    std::uint32_t numEntries;  // 08
    std::int32_t  hashMod;     // 0C
};
static_assert(sizeof(PointerMap_c77fa0::Entry) == 0x10, "Entry size");
static_assert(offsetof(PointerMap_c77fa0, hashMod) == 0x0C, "hashMod offset");
