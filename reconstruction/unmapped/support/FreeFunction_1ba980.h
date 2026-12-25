// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1ba980, Table_1ba980, Entry_1ba980: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1ba980
{
    std::uint8_t unk00[0x10];
    std::uint32_t limit10;
    std::uint32_t unk14;
};
static_assert(sizeof(Entry_1ba980) == 0x18, "Entry_1ba980 size");

struct Table_1ba980
{
    std::uint8_t unk00[0x10];
    Entry_1ba980 entries10[1];
};
static_assert(offsetof(Table_1ba980, entries10) == 0x10, "Table_1ba980::entries10 offset");
static_assert(offsetof(Table_1ba980, entries10[0].limit10) == 0x20, "Table_1ba980::entries10[0].limit10 offset");

bool Function1ba980(const Table_1ba980* a_table, std::uint8_t a_index, std::uint32_t a_value);  // compared: 0x1ba980
