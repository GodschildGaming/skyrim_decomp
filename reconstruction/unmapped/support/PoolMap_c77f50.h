// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PoolMap_c77f50, PoolMap_c77f50::Entry, FindKey, Hash, IsValid, IsEqual, entries, numEntries, hashMod, key, unk08, unk10, unk18, a_key, a_hashMod, a_left, a_right: GUESS(low); the owner and the stored values are not identified
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

// An open-addressed hash table from a number to a 0x18-byte value, with a power-of-two number of slots.
class PoolMap_c77f50
{
public:
    struct Entry
    {
        std::uint32_t key;    // 00
        std::uint64_t unk08;  // 08
        std::uint64_t unk10;  // 10
        std::uint64_t unk18;  // 18
    };

    // The multiplier is 2^32 divided by the golden ratio.
    static std::uint32_t Hash(std::uint32_t a_key, std::int32_t a_hashMod) { return (a_key * 0x9E3779B1u) & a_hashMod; }

    // An all-ones key marks an empty slot.
    static bool IsValid(std::int32_t a_key) { return a_key != -1; }

    static bool IsEqual(std::int32_t a_left, std::int32_t a_right) { return a_left == a_right; }

    std::int64_t FindKey(std::uint32_t a_key) const;  // compared: 0xc77f50

    Entry*        entries;     // 00
    std::uint32_t numEntries;  // 08
    std::int32_t  hashMod;     // 0C
};
static_assert(sizeof(PoolMap_c77f50::Entry) == 0x20, "Entry size");
static_assert(offsetof(PoolMap_c77f50, hashMod) == 0x0C, "hashMod offset");
