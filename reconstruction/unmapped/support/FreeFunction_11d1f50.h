// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11d1f50, Sub11d1f50, Obj11d1f50, Helper11d1e20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub11d1f50
{
    std::uint8_t unk00[0xA0];  // 0x00
    std::uint32_t countA0;     // 0xA0
};
static_assert(offsetof(Sub11d1f50, countA0) == 0xA0, "countA0 offset");

struct Obj11d1f50
{
    std::uint8_t unk00[0x128];  // 0x000
    const Sub11d1f50* sub128;   // 0x128
};
static_assert(offsetof(Obj11d1f50, sub128) == 0x128, "sub128 offset");

void Helper11d1e20(Obj11d1f50* a_obj, void* a_arg, std::uint32_t a_last);  // 0x11d1e20

void Function11d1f50(Obj11d1f50* a_obj, void* a_arg);  // compared: 0x11d1f50
