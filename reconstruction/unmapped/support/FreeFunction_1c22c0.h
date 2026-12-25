// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1c22c0, Helper1C50D0, Helper1C5400, Sub1c22c0, Obj1c22c0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub1c22c0
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t count10;     // 10
};
static_assert(offsetof(Sub1c22c0, count10) == 0x10, "count10 offset");

struct Obj1c22c0
{
    std::uint8_t unk00[0x160];  // 00
    Sub1c22c0 sub160;           // 160
};
static_assert(offsetof(Obj1c22c0, sub160) == 0x160, "sub160 offset");

void Helper1C50D0();
void Helper1C5400(Sub1c22c0* a_sub, void (*a_cmp)(), std::uint32_t a_low, std::uint32_t a_high);
void Function1c22c0(Obj1c22c0* a_obj);  // compared: 0x1c22c0
