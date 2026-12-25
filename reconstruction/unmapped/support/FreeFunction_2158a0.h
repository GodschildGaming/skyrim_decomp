// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2158a0, Target2158a0, Entry2158a0, g_entries2158a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target2158a0
{
    std::uint8_t unk00[0x08];
    std::uint32_t value08;
};
static_assert(offsetof(Target2158a0, value08) == 0x08, "offset");

struct Entry2158a0
{
    std::uint8_t unk00[0x08];
    const Target2158a0* primary08;
    const Target2158a0* secondary10;
    std::uint8_t unk18[0x10];
};
static_assert(offsetof(Entry2158a0, primary08) == 0x08, "offset");
static_assert(offsetof(Entry2158a0, secondary10) == 0x10, "offset");
static_assert(sizeof(Entry2158a0) == 0x28, "size");

extern Entry2158a0 g_entries2158a0[16];

std::uint32_t Function2158a0(std::int32_t index, bool useSecondary);  // compared: 0x2158a0
