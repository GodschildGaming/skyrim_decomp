// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function24de10, Struct_24de10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Struct_24de10
{
    std::uint32_t x00;
    std::uint32_t y04;
    std::uint32_t z08;
    std::uint32_t zero0C;
    std::uint32_t one10;
    std::uint32_t one14;
};
static_assert(offsetof(Struct_24de10, z08) == 0x08, "Struct_24de10::z08 offset");
static_assert(offsetof(Struct_24de10, zero0C) == 0x0C, "Struct_24de10::zero0C offset");
static_assert(offsetof(Struct_24de10, one10) == 0x10, "Struct_24de10::one10 offset");
static_assert(offsetof(Struct_24de10, one14) == 0x14, "Struct_24de10::one14 offset");

Struct_24de10* Function24de10(Struct_24de10* a_out, std::uint32_t a_x, std::uint32_t a_y, std::uint32_t a_z);  // compared: 0x24de10
