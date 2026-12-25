// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3cdf40, Src_3cdf40, Dst_3cdf40, a00, b02, c04, d08, c00, a04, b06, d07, a_dst, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Src_3cdf40
{
    std::uint16_t a00;
    std::uint8_t b02;
    std::uint32_t c04;
    std::uint8_t d08;
};
static_assert(offsetof(Src_3cdf40, a00) == 0x00, "a00 offset");
static_assert(offsetof(Src_3cdf40, b02) == 0x02, "b02 offset");
static_assert(offsetof(Src_3cdf40, c04) == 0x04, "c04 offset");
static_assert(offsetof(Src_3cdf40, d08) == 0x08, "d08 offset");

struct Dst_3cdf40
{
    std::uint32_t c00;
    std::uint16_t a04;
    std::uint8_t b06;
    std::uint8_t d07;
};
static_assert(sizeof(Dst_3cdf40) == 0x08, "Dst_3cdf40 size");
static_assert(offsetof(Dst_3cdf40, c00) == 0x00, "c00 offset");
static_assert(offsetof(Dst_3cdf40, a04) == 0x04, "a04 offset");
static_assert(offsetof(Dst_3cdf40, b06) == 0x06, "b06 offset");
static_assert(offsetof(Dst_3cdf40, d07) == 0x07, "d07 offset");

Dst_3cdf40* Function3cdf40(Dst_3cdf40* a_dst, const Src_3cdf40* a_src);  // compared: 0x3cdf40
