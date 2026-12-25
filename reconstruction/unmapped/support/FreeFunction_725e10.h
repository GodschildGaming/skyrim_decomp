// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function725e10, Inner725e10, Obj725e10, g_delta725e10, value2C4, ptr08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_delta725e10;

struct Inner725e10
{
    std::uint8_t unk00[0x2C4];
    float value2C4;
};
static_assert(offsetof(Inner725e10, value2C4) == 0x2C4, "Inner725e10::value2C4 offset");

struct Obj725e10
{
    std::uint8_t unk00[0x08];
    Inner725e10* ptr08;
};
static_assert(offsetof(Obj725e10, ptr08) == 0x08, "Obj725e10::ptr08 offset");

void Function725e10(Obj725e10* a_obj);
