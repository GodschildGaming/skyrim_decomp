// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b22b0, Entry3b22b0, Owner3b22b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry3b22b0 {
    std::uint8_t unk00[0x10];
    void* value10;
};
static_assert(sizeof(Entry3b22b0) == 0x18, "");
static_assert(offsetof(Entry3b22b0, value10) == 0x10, "");

struct Owner3b22b0 {
    std::uint8_t unk00[0x48];
    std::uint32_t count48;
    std::uint8_t unk4C[0x4];
    Entry3b22b0* items50;
};
static_assert(offsetof(Owner3b22b0, count48) == 0x48, "");
static_assert(offsetof(Owner3b22b0, items50) == 0x50, "");

void Function3b22b0(Owner3b22b0* a_owner, std::uint32_t a_index, void* a_value);  // compared: 0x3b22b0
