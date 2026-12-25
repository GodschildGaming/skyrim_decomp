// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2bc100, Sub_2bc100, Obj_2bc100, value1C, flags40, flags41, sub68, a_obj, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_2bc100
{
    std::uint8_t unk00[0x1C];
    float value1C;
};
static_assert(offsetof(Sub_2bc100, value1C) == 0x1C, "value1C offset");

struct Obj_2bc100
{
    std::uint8_t unk00[0x40];
    std::uint8_t flags40;
    std::uint8_t flags41;
    std::uint8_t unk42[0x26];
    Sub_2bc100* sub68;
};
static_assert(offsetof(Obj_2bc100, flags40) == 0x40, "flags40 offset");
static_assert(offsetof(Obj_2bc100, flags41) == 0x41, "flags41 offset");
static_assert(offsetof(Obj_2bc100, sub68) == 0x68, "sub68 offset");

void Function2bc100(Obj_2bc100* a_obj, float a_val);  // compared: 0x2bc100
