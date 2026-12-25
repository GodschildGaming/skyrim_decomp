// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11d1c50, Obj11d1c50, Sub11d1c50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub11d1c50
{
    std::uint8_t unk00[0xA0];  // 0x00
    std::uint32_t countA0;     // 0xA0
};
static_assert(offsetof(Sub11d1c50, countA0) == 0xA0, "countA0 offset");

struct Obj11d1c50
{
    std::uint8_t unk00[0x128];  // 0x000
    const Sub11d1c50* sub128;   // 0x128
    std::uint8_t unk130[0x2C];  // 0x130
    std::uint32_t index15C;     // 0x15C
};
static_assert(offsetof(Obj11d1c50, sub128) == 0x128, "sub128 offset");
static_assert(offsetof(Obj11d1c50, index15C) == 0x15C, "index15C offset");

bool Function11d1c50(const Obj11d1c50* a_obj);  // compared: 0x11d1c50
