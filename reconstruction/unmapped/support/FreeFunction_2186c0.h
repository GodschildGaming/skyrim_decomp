// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2186c0, Entry_2186c0, Table_2186c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_2186c0
{
    const void* key00;         // 00
    std::uint8_t unk08[0x70];  // 08
};
static_assert(sizeof(Entry_2186c0) == 0x78, "Entry_2186c0 size");

struct Table_2186c0
{
    std::uint8_t unk00[0x10];    // 00
    Entry_2186c0 entries10[42];  // 10
};
static_assert(offsetof(Table_2186c0, entries10) == 0x10, "Table_2186c0::entries10 offset");

bool Function2186c0(const Table_2186c0* a_table, const void* a_key);  // compared: 0x2186c0
