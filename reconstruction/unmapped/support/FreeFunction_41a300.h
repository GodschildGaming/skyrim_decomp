// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function41a300, Inner_41a300, Outer_41a300, flagsF4, inner08, a_obj, a_enable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner_41a300
{
    std::uint8_t unk00[0xF4];
    std::uint32_t flagsF4;
};
static_assert(offsetof(Inner_41a300, flagsF4) == 0xF4, "flagsF4 offset");

struct Outer_41a300
{
    std::uint8_t unk00[0x08];
    Inner_41a300* inner08;
};
static_assert(offsetof(Outer_41a300, inner08) == 0x08, "inner08 offset");

void Function41a300(Outer_41a300* a_obj, bool a_enable);  // compared: 0x41a300
