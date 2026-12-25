// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function67f410, Owner67f410, Mid67f410, Leaf67f410, g_table67f410: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Leaf67f410 {
    std::uint8_t unk00[0x24];
    std::int8_t index24;
};
static_assert(offsetof(Leaf67f410, index24) == 0x24, "");

struct Mid67f410 {
    std::uint8_t unk00[0x20];
    const Leaf67f410* leaf20;
};
static_assert(offsetof(Mid67f410, leaf20) == 0x20, "");

struct Owner67f410 {
    std::uint8_t unk00[0xF8];
    const Mid67f410* midF8;
};
static_assert(offsetof(Owner67f410, midF8) == 0xF8, "");

extern void* const g_table67f410[];  // data: 0x20b2a50

void* Function67f410(const Owner67f410* a_owner);  // compared: 0x67f410
