// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7025c0, Sub_7025c0, Obj_7025c0, flag452, sub10, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_7025c0
{
    std::uint8_t unk00[0x452];
    std::uint8_t flag452;
};
static_assert(offsetof(Sub_7025c0, flag452) == 0x452, "flag452 offset");

struct Obj_7025c0
{
    std::uint8_t unk00[0x10];
    const Sub_7025c0* sub10;
};
static_assert(offsetof(Obj_7025c0, sub10) == 0x10, "sub10 offset");

bool Function7025c0(const Obj_7025c0* a_obj);  // compared: 0x7025c0
