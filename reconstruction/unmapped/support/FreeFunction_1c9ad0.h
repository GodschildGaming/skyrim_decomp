// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1c9ad0, Header_1c9ad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Header_1c9ad0
{
    std::uint32_t f00;  // 00
    std::uint32_t f04;  // 04
    std::uint32_t f08;  // 08
    std::uint32_t f0C;  // 0C
    std::uint32_t f10;  // 10
    std::uint16_t f14;  // 14
    std::uint16_t f16;  // 16
    std::uint32_t f18;  // 18
};
static_assert(sizeof(Header_1c9ad0) == 0x1C, "Header_1c9ad0 size");

void Function1c9ad0(Header_1c9ad0* a_hdr);  // compared: 0x1c9ad0
