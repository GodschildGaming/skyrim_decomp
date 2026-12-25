// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2cb200, Sub2cb200, Obj2cb200: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub2cb200
{
    std::uint8_t unk00[0x58];  // 0x00
    std::uint32_t mask58;      // 0x58
};
static_assert(offsetof(Sub2cb200, mask58) == 0x58, "mask58 offset");

struct Obj2cb200
{
    std::uint8_t unk00[0x40];  // 0x00
    std::uint8_t flags40;      // 0x40
    std::uint8_t unk41[0x27];  // 0x41
    const Sub2cb200* sub68;    // 0x68
};
static_assert(offsetof(Obj2cb200, flags40) == 0x40, "flags40 offset");
static_assert(offsetof(Obj2cb200, sub68) == 0x68, "sub68 offset");

bool Function2cb200(const Obj2cb200* a_obj, std::uint32_t a_mask);  // compared: 0x2cb200
