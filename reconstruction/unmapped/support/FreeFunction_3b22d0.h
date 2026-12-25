// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b22d0, Entry3b22d0, Obj3b22d0, a_obj, a_index, a_flag, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry3b22d0
{
    std::uint8_t unk00[0x04];  // 00
    std::uint8_t flag04;       // 04
    std::uint8_t unk05[0x03];  // 05
    std::uint32_t value08;     // 08
    std::uint8_t unk0C[0x0C];  // 0C
};
static_assert(sizeof(Entry3b22d0) == 0x18, "Entry3b22d0 size");
static_assert(offsetof(Entry3b22d0, flag04) == 0x04, "flag04 offset");
static_assert(offsetof(Entry3b22d0, value08) == 0x08, "value08 offset");

struct Obj3b22d0
{
    std::uint8_t unk00[0x48];  // 00
    std::uint32_t maxIndex48;  // 48
    std::uint8_t unk4C[0x04];  // 4C
    Entry3b22d0* entries50;    // 50
};
static_assert(offsetof(Obj3b22d0, maxIndex48) == 0x48, "maxIndex48 offset");
static_assert(offsetof(Obj3b22d0, entries50) == 0x50, "entries50 offset");

void Function3b22d0(Obj3b22d0* a_obj, std::uint32_t a_index, std::uint8_t a_flag, std::uint32_t a_value);  // compared: 0x3b22d0
