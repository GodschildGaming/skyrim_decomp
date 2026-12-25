// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function691a70, Helper6FE5D0, Sub691a70, Obj691a70, g_default691a70, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub691a70
{
    std::uint8_t unk00[0x137];  // 00
    std::uint8_t flag137;       // 137
};
static_assert(offsetof(Sub691a70, flag137) == 0x137, "flag137 offset");

struct Obj691a70
{
    std::uint8_t unk00[0xF8];  // 00
    Sub691a70* subF8;          // F8
};
static_assert(offsetof(Obj691a70, subF8) == 0xF8, "subF8 offset");

extern const float g_default691a70;

float Helper6FE5D0(const Sub691a70* a_sub);
float Function691a70(const Obj691a70* a_obj);  // compared: 0x691a70
