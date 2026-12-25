// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Ownerc669b0_c669b0.cpp (0xc669b0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PairTablec66a30, FindSlot, Key, Entry, entries, unk08, mask, first, second, value, a_key: GUESS(low) STANDIN; the owner is not identified
// kHashMultiplier, kEmptyKey: GUESS(low); named for their use in the lookup
#pragma once

#include <cstdint>

// A hash table with a pair of words as key and 16-byte values.
class PairTablec66a30
{
public:
    struct Key
    {
        std::uint64_t first;   // 00
        std::uint64_t second;  // 08
    };

    // A first word of all ones marks an empty entry.
    struct Entry
    {
        Key           key;       // 00
        std::uint64_t value[2];  // 10
    };
    static_assert(sizeof(Entry) == 0x20, "Entry size");

    // Returns the index of the entry of a key, or the number of entries when the key is missing.
    std::int64_t FindSlot(const Key& a_key) const;  // compared: 0xc66a30

    Entry*        entries;  // 00
    std::uint32_t unk08;    // 08
    std::int32_t  mask;     // 0C
};
