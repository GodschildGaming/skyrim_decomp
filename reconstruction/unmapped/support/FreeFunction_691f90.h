// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function691f90, Sub_691f90, Obj_691f90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_691f90
{
    std::uint8_t unk00[0x137];  // 00
    std::uint8_t kind137;       // 137
};
static_assert(offsetof(Sub_691f90, kind137) == 0x137, "Sub_691f90::kind137 offset");

struct Obj_691f90
{
    std::uint8_t unk00[0xF8];  // 00
    Sub_691f90* subF8;         // F8
};
static_assert(offsetof(Obj_691f90, subF8) == 0xF8, "Obj_691f90::subF8 offset");

bool Function691f90(const Obj_691f90* a_lhs, const Obj_691f90* a_rhs);  // compared: 0x691f90
