// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerMap_ac4840, MapEntry, key, value, entries, sizeAndFlags, hashMask, kEmptyKey, kNotOwned, a_storage, a_byteCount: GUESS(low); a hash map with open addressing
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include <cstdint>

// A hash map whose entries lie in one block; a key with every bit set marks a free entry.
template <int Use>
class PointerMap_ac4840
{
public:
    struct MapEntry
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };

    static constexpr std::uint64_t kEmptyKey = ~0ull;
    static constexpr std::uint32_t kNotOwned = 0x80000000;

    PointerMap_ac4840(void* a_storage, int a_byteCount);

    MapEntry*    entries;       // 00
    std::int32_t sizeAndFlags;  // 08
    std::int32_t hashMask;      // 0C
};
