// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2cb1e0, Sub2cb1e0, Obj2cb1e0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub2cb1e0
{
    std::uint8_t unk00[0x58];  // 00
    std::uint32_t value58;     // 58
};
static_assert(offsetof(Sub2cb1e0, value58) == 0x58, "value58 offset");

struct Obj2cb1e0
{
    std::uint8_t unk00[0x40];  // 00
    std::uint8_t flags40;      // 40
    std::uint8_t unk41[0x27];  // 41
    const Sub2cb1e0* sub68;    // 68
};
static_assert(offsetof(Obj2cb1e0, flags40) == 0x40, "flags40 offset");
static_assert(offsetof(Obj2cb1e0, sub68) == 0x68, "sub68 offset");

std::uint32_t Function2cb1e0(const Obj2cb1e0* a_obj);  // compared: 0x2cb1e0
