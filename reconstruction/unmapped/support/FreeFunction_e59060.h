// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione59060, EntryE59060, ListE59060, unk00, val10, data10, count18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryE59060
{
    std::uint8_t unk00[0x10];  // 00
    std::uint64_t val10;       // 10
};
static_assert(offsetof(EntryE59060, val10) == 0x10, "val10 offset");
static_assert(sizeof(EntryE59060) == 0x18, "EntryE59060 size");

struct ListE59060
{
    std::uint8_t unk00[0x10];  // 00
    EntryE59060* data10;       // 10
    std::uint64_t count18;     // 18
};
static_assert(offsetof(ListE59060, data10) == 0x10, "data10 offset");
static_assert(offsetof(ListE59060, count18) == 0x18, "count18 offset");

ListE59060* Functione59060(ListE59060* a_self, std::uint32_t a_scale);  // compared: 0xe59060
