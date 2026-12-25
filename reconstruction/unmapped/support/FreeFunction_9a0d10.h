// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a0d10, g_singleton9a0d10, Leaf9a0d10, Holder9a0d10, Root9a0d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Leaf9a0d10
{
    std::uint8_t unk00[0x8];  // 00
    std::uint8_t flag08;      // 08
};
static_assert(offsetof(Leaf9a0d10, flag08) == 0x8, "flag08 offset");

struct Holder9a0d10
{
    Leaf9a0d10* leaf00;  // 00
};

struct Root9a0d10
{
    std::uint8_t unk00[0x28];  // 00
    Holder9a0d10* holder28;    // 28
};
static_assert(offsetof(Root9a0d10, holder28) == 0x28, "holder28 offset");

extern Root9a0d10* g_singleton9a0d10;

void Function9a0d10();  // compared: 0x9a0d10
