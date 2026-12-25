// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_e_f2.cpp:83
// Entry41def0, EntryOrder41def0, EntryArray41def0, PartitionEntries41def0: GUESS(low) STANDIN; the owner of the entries is not known
// SwapItems, item, tieValue, key, unk10, unk00, entries, a_left, a_right, a_temporary, a_itemSize: GUESS(low) STANDIN
// a_array, a_isAfter, a_low, a_high, a_index, a_value, a_pivot: GUESS(low) STANDIN
#pragma once
#include <cstdint>

struct Entry41def0
{
    void*         item;      // 00
    float         tieValue;  // 08
    float         key;       // 0C
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(Entry41def0) == 0x18, "Entry41def0 size");

// Whether an entry belongs after the pivot: a larger key does, and among equal keys a larger second value. The smallest
// key comes first.
struct EntryOrder41def0
{
    bool operator()(const Entry41def0& a_value, const Entry41def0& a_pivot) const
    {
        return a_value.key == a_pivot.key ? a_pivot.tieValue < a_value.tieValue : a_value.key > a_pivot.key;
    }
};

struct EntryArray41def0
{
    Entry41def0& operator[](std::uint32_t a_index) const { return entries[a_index]; }

    void*        unk00;    // 00
    Entry41def0* entries;  // 08
};

// Exchanges two items through a buffer of their size.
void SwapItems(void* a_left, void* a_right, void* a_temporary, std::uint32_t a_itemSize);  // callee at 0xce0f40

// One step of a quicksort over the places a_low to a_high; returns the place where the first entry ends up.
std::uint32_t PartitionEntries41def0(EntryArray41def0& a_array, const EntryOrder41def0& a_isAfter,
                                     std::uint32_t a_low, std::uint32_t a_high);
