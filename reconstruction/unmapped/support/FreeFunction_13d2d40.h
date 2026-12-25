// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d2d40, Obj_13d2d40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_13d2d40
{
    void* ptr00;
    void* ptr08;
    std::uint8_t flag10;
};
static_assert(offsetof(Obj_13d2d40, ptr08) == 0x08, "Obj_13d2d40::ptr08 offset");
static_assert(offsetof(Obj_13d2d40, flag10) == 0x10, "Obj_13d2d40::flag10 offset");

Obj_13d2d40* Function13d2d40(Obj_13d2d40* a_dst, Obj_13d2d40* a_src);  // compared: 0x13d2d40
