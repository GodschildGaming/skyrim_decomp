// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function559010, Triple_559010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Triple_559010
{
    std::uint32_t x00;
    std::uint32_t y04;
    std::uint32_t z08;
};
static_assert(offsetof(Triple_559010, y04) == 0x04, "Triple_559010::y04 offset");
static_assert(offsetof(Triple_559010, z08) == 0x08, "Triple_559010::z08 offset");

Triple_559010* Function559010(Triple_559010* a_dst, const Triple_559010* a_src);  // compared: 0x559010
