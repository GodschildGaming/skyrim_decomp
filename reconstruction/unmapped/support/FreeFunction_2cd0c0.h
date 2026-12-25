// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2cd0c0, Holder_2cd0c0, Obj_2cd0c0, ptr08, flags40, holder68, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Holder_2cd0c0
{
    std::uint8_t unk00[0x08];
    const float* ptr08;
};
static_assert(offsetof(Holder_2cd0c0, ptr08) == 0x08, "ptr08 offset");

struct Obj_2cd0c0
{
    std::uint8_t unk00[0x40];
    std::uint8_t flags40;
    std::uint8_t unk41[0x27];
    const Holder_2cd0c0* holder68;
};
static_assert(offsetof(Obj_2cd0c0, flags40) == 0x40, "flags40 offset");
static_assert(offsetof(Obj_2cd0c0, holder68) == 0x68, "holder68 offset");

float Function2cd0c0(const Obj_2cd0c0* a_obj);  // compared: 0x2cd0c0
