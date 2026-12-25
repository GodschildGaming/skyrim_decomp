// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e3a90, Sub2e3a90, Obj2e3a90, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub2e3a90
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t type1A;       // 1A
};
static_assert(offsetof(Sub2e3a90, type1A) == 0x1A, "type1A offset");

struct Obj2e3a90
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t flags10;     // 10
    std::uint8_t unk14[0x2C];  // 14
    const Sub2e3a90* sub40;    // 40
};
static_assert(offsetof(Obj2e3a90, flags10) == 0x10, "flags10 offset");
static_assert(offsetof(Obj2e3a90, sub40) == 0x40, "sub40 offset");

bool Function2e3a90(const Obj2e3a90* a_obj);  // compared: 0x2e3a90
