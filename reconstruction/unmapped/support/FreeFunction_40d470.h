// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Curve_40d470, g_period_40d470, Function40d470: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Curve_40d470
{
    std::uint8_t unk00[0xB4];
    float innerB4;
    float widthB8;
    std::uint8_t unkBC[0x10];
    float currentCC;
};

static_assert(offsetof(Curve_40d470, innerB4) == 0xB4, "layout");
static_assert(offsetof(Curve_40d470, widthB8) == 0xB8, "layout");
static_assert(offsetof(Curve_40d470, currentCC) == 0xCC, "layout");

extern const float g_period_40d470;

float Function40d470(const Curve_40d470* a_curve);
