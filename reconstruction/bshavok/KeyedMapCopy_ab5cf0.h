// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KeyedMapCopy_ab5cf0, KeyedMapEntry_ab5cf0, InsertAll, Insert, a_source, a_key, a_value, entries, unk08, mask, unk00, key, value: GUESS(low); a hash map that takes over the entries of another
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

// One slot of the table.
struct KeyedMapEntry_ab5cf0
{
    std::uint64_t unk00;  // 00, all bits set in a free slot
    std::uint64_t key;    // 08
    std::uint64_t value;  // 10
};
static_assert(sizeof(KeyedMapEntry_ab5cf0) == 0x18, "KeyedMapEntry_ab5cf0 size");

// Partial view of KeyedMapCopy_ab5cf0: the fields that the copy reads.
template <int Use>
class KeyedMapCopy_ab5cf0
{
public:
    void Insert(std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xab5b10 or 0xabf570
    void InsertAll(const KeyedMapCopy_ab5cf0& a_source);

    KeyedMapEntry_ab5cf0* entries;  // 00
    std::uint32_t         unk08;    // 08
    std::int32_t          mask;     // 0C, the last slot of the table
};
