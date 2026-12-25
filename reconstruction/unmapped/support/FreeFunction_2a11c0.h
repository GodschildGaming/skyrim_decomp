// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2a11c0, Obj2a11c0, a_self, a_ptr, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2a11c0
{
    void* ptr00;          // 00
    void* ptr08;          // 08
    std::uint64_t val10;  // 10
    std::uint32_t val18;  // 18
    std::uint8_t flag1C;  // 1C
    std::uint8_t flag1D;  // 1D
};
static_assert(offsetof(Obj2a11c0, ptr08) == 0x8, "ptr08 offset");
static_assert(offsetof(Obj2a11c0, val10) == 0x10, "val10 offset");
static_assert(offsetof(Obj2a11c0, val18) == 0x18, "val18 offset");
static_assert(offsetof(Obj2a11c0, flag1C) == 0x1C, "flag1C offset");
static_assert(offsetof(Obj2a11c0, flag1D) == 0x1D, "flag1D offset");

Obj2a11c0* Function2a11c0(Obj2a11c0* a_self, void* a_ptr, std::uint8_t a_flag);  // compared: 0x2a11c0
