// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IndexMap_c783b0, IndexMap_c783b0::Entry, Init, kDontFree, entries, countAndFlags, hashMod, key, value, a_buffer, a_numBytes: GUESS(low); the owner is not identified, and that the second number is a value is a guess
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

// An open-addressed hash table from one number to another, with a power-of-two number of slots.
class IndexMap_c783b0
{
public:
    struct Entry
    {
        std::uint32_t key;    // 00
        std::uint32_t value;  // 04
    };

    // guess: the flag says that the table does not own its slots.
    static constexpr std::uint32_t kDontFree = 0x80000000;

    void Init(void* a_buffer, std::uint32_t a_numBytes);  // compared: 0xc783b0

    Entry*        entries;        // 00
    std::uint32_t countAndFlags;  // 08
    std::int32_t  hashMod;        // 0C
};
static_assert(sizeof(IndexMap_c783b0::Entry) == 0x8, "Entry size");
static_assert(offsetof(IndexMap_c783b0, hashMod) == 0x0C, "hashMod offset");
