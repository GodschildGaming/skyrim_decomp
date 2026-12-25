// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b2360, Entry3b2360, Owner3b2360: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry3b2360 {
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Entry3b2360) == 0x18, "");

struct Owner3b2360 {
    std::uint8_t unk00[0x48];
    std::uint32_t count48;
    std::uint8_t unk4C[0x4];
    Entry3b2360* items50;
};
static_assert(offsetof(Owner3b2360, count48) == 0x48, "");
static_assert(offsetof(Owner3b2360, items50) == 0x50, "");

Entry3b2360* Function3b2360(const Owner3b2360* a_owner, std::uint32_t a_index);  // compared: 0x3b2360
