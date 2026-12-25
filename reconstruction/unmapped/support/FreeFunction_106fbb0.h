// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function106fbb0, Entry106fbb0, Owner106fbb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry106fbb0 {
    float x;
    float y;
    std::uint8_t unk08[0x48];
};
static_assert(sizeof(Entry106fbb0) == 0x50, "");

struct Owner106fbb0 {
    std::uint8_t unk00[0x130];
    Entry106fbb0 entries130[1];
};
static_assert(offsetof(Owner106fbb0, entries130) == 0x130, "");

void Function106fbb0(Owner106fbb0* a_owner, std::int32_t a_index, float a_x, float a_y);  // compared: 0x106fbb0
