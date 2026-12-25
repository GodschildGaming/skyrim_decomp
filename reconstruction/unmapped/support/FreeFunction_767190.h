// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function767190, Obj767190, g_default767190, f00, d04, d08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_default767190;

struct Obj767190
{
    float f00;
    std::uint32_t d04;
    std::uint32_t d08;
};
static_assert(offsetof(Obj767190, f00) == 0x00, "Obj767190::f00 offset");
static_assert(offsetof(Obj767190, d04) == 0x04, "Obj767190::d04 offset");
static_assert(offsetof(Obj767190, d08) == 0x08, "Obj767190::d08 offset");

Obj767190* Function767190(Obj767190* a_obj);
