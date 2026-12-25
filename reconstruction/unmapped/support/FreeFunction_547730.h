// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function547730, Obj547730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj547730
{
    std::uint64_t f00;  // 0x00
    std::uint64_t f08;  // 0x08
    std::uint32_t f10;  // 0x10
    std::uint32_t f14;  // 0x14
    std::uint8_t f18;   // 0x18
};
static_assert(offsetof(Obj547730, f10) == 0x10, "f10 offset");
static_assert(offsetof(Obj547730, f14) == 0x14, "f14 offset");
static_assert(offsetof(Obj547730, f18) == 0x18, "f18 offset");

Obj547730* Function547730(Obj547730* a_dst, const Obj547730* a_src);  // compared: 0x547730
