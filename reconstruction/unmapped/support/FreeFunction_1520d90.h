// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1520d90, Inner1520d90, Obj1520d90, count68, inner130, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1520d90
{
    std::uint8_t unk00[0x68];
    std::int32_t count68;
};

static_assert(offsetof(Inner1520d90, count68) == 0x68, "count68 offset");

struct Obj1520d90
{
    std::uint8_t unk00[0x130];
    const Inner1520d90* inner130;
};

static_assert(offsetof(Obj1520d90, inner130) == 0x130, "inner130 offset");

bool Function1520d90(const Obj1520d90* a_obj);  // compared: 0x1520d90
