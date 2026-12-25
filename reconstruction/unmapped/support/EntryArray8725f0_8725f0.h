// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// EntryArray8725f0, EntryArray8725f0::FindErase, EntryArray8725f0::Find, EntryArray8725f0::data, EntryArray8725f0::capacity, EntryArray8725f0::unk0C, EntryArray8725f0::size, Entry8725f0, Entry8725f0::unk00, Entry8725f0::key, ArrayCount8725f0, ArrayCount8725f0::count, ArrayCount8725f0::RemoveElements, kNotFound, a_key, a_data, a_to, a_from, a_count, a_elementSize: GUESS(low)
#pragma once

#include <cstdint>

struct Entry8725f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t key;    // 08
};
static_assert(sizeof(Entry8725f0) == 0x10, "the element size the removal passes on");

struct ArrayCount8725f0
{
    // Moves a_count elements from a_from to a_to; the count itself is left to the caller.
    void RemoveElements(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elementSize);  // compared callee: 0xce0980

    std::uint32_t count;  // 00
};

class EntryArray8725f0
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Returns the index of the first entry with the key, or kNotFound.
    std::uint32_t Find(const std::uint64_t& a_key) const
    {
        const std::uint32_t count = size.count;
        std::uint32_t       found = kNotFound;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (a_key == data[i].key) {
                found = i;
            }
        }
        return found;
    }

    bool FindErase(const std::uint64_t& a_key);  // compared: 0x8725f0

    Entry8725f0*     data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    ArrayCount8725f0 size;      // 10
};
