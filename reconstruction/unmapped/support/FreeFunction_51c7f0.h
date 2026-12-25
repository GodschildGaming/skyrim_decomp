// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function51c7f0, Obj51c7f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj51c7f0
{
    std::uint8_t f00;    // 0x00
    std::uint8_t unk01;  // 0x01
    std::uint16_t f02;   // 0x02
    std::uint16_t f04;   // 0x04
    std::uint16_t unk06; // 0x06
    std::uint32_t f08;   // 0x08
    std::uint32_t f0C;   // 0x0C
    std::uint32_t f10;   // 0x10
};
static_assert(offsetof(Obj51c7f0, f02) == 0x02, "f02 offset");
static_assert(offsetof(Obj51c7f0, f04) == 0x04, "f04 offset");
static_assert(offsetof(Obj51c7f0, f08) == 0x08, "f08 offset");
static_assert(offsetof(Obj51c7f0, f0C) == 0x0C, "f0C offset");
static_assert(offsetof(Obj51c7f0, f10) == 0x10, "f10 offset");

Obj51c7f0* Function51c7f0(Obj51c7f0* a_dst, const Obj51c7f0* a_src);  // compared: 0x51c7f0
