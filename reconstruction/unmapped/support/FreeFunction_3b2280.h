// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b2280, Entry3b2280, Owner3b2280, val00, unk04, unk00, count48, unk4C, entries50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry3b2280 {
    float val00;
    std::uint8_t unk04[0x14];
};
static_assert(sizeof(Entry3b2280) == 0x18, "Entry3b2280 size");

struct Owner3b2280 {
    std::uint8_t unk00[0x48];
    std::uint32_t count48;
    std::uint8_t unk4C[0x04];
    Entry3b2280* entries50;
};
static_assert(offsetof(Owner3b2280, count48) == 0x48, "Owner3b2280::count48 offset");
static_assert(offsetof(Owner3b2280, entries50) == 0x50, "Owner3b2280::entries50 offset");

void Function3b2280(Owner3b2280* a_self, std::uint32_t a_index, float a_value);  // compared: 0x3b2280
