// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function602600, Obj602600, field00, field04, field08, a_obj, a_first, a_second, a_third: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj602600
{
    std::uint32_t field00;
    std::uint32_t field04;
    float field08;
};

static_assert(offsetof(Obj602600, field00) == 0x0, "field00 offset");
static_assert(offsetof(Obj602600, field04) == 0x4, "field04 offset");
static_assert(offsetof(Obj602600, field08) == 0x8, "field08 offset");

Obj602600* Function602600(Obj602600* a_obj, std::uint32_t a_first, std::uint32_t a_second, float a_third);  // compared: 0x602600
