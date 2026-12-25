// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b2330, Entry3b2330, Table3b2330: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry3b2330
{
    std::uint8_t unk00[0x08];  // 0x00
    float value08;             // 0x08
    std::uint8_t unk0C[0x0C];  // 0x0C
};
static_assert(offsetof(Entry3b2330, value08) == 0x08, "value08 offset");
static_assert(sizeof(Entry3b2330) == 0x18, "Entry3b2330 size");

struct Table3b2330
{
    std::uint8_t unk00[0x48];  // 0x00
    std::uint32_t count48;     // 0x48
    std::uint32_t unk4C;       // 0x4C
    Entry3b2330* entries50;    // 0x50
};
static_assert(offsetof(Table3b2330, count48) == 0x48, "count48 offset");
static_assert(offsetof(Table3b2330, entries50) == 0x50, "entries50 offset");

void Function3b2330(Table3b2330* a_table, std::uint32_t a_index, float a_value);  // compared: 0x3b2330
