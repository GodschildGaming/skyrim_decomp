// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryTablec6cdd0, SetValue, TableEntryc6cdd0, key00, key08, value, entries, count, hashMask: GUESS(low) STANDIN; the owner class is unknown
#pragma once

#include <cstdint>

// One 24-byte entry. guess: a two-word key and the value stored for it.
struct TableEntryc6cdd0
{
    std::uint64_t key00;  // 00
    std::uint64_t key08;  // 08
    std::uint32_t value;  // 10
};
static_assert(sizeof(TableEntryc6cdd0) == 0x18, "TableEntryc6cdd0 size");

// guess: a hash table; only the entry pointer is read by the compared function.
class EntryTablec6cdd0
{
public:
    void SetValue(std::int32_t a_index, std::uint32_t a_value);  // compared: 0xc6cdd0

    TableEntryc6cdd0* entries;   // 00
    std::int32_t      count;     // 08
    std::int32_t      hashMask;  // 0C
};
