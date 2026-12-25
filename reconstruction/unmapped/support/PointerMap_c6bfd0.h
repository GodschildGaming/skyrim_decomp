// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerMap_c6bfd0, PointerMap_c6bfd0::Entry, Init, kDontFree, entries, countAndFlags, hashMod, key, unk08, unk10, a_buffer, a_numBytes: GUESS(low); the owner and the stored values are not identified
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

// An open-addressed hash table from a word to a 0x10-byte value, with a power-of-two number of slots.
class PointerMap_c6bfd0
{
public:
    struct Entry
    {
        std::uint64_t key;    // 00
        std::uint64_t unk08;  // 08
        std::uint64_t unk10;  // 10
    };

    // guess: the flag says that the table does not own its slots.
    static constexpr std::uint32_t kDontFree = 0x80000000;

    void Init(void* a_buffer, std::uint32_t a_numBytes);  // compared: 0xc6bfd0

    Entry*        entries;        // 00
    std::uint32_t countAndFlags;  // 08
    std::int32_t  hashMod;        // 0C
};
static_assert(sizeof(PointerMap_c6bfd0::Entry) == 0x18, "Entry size");
static_assert(offsetof(PointerMap_c6bfd0, hashMod) == 0x0C, "hashMod offset");
