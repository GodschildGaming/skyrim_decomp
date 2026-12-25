// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Curve_40d3e0, g_period_40d3e0, Function40d3e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Curve_40d3e0
{
    std::uint8_t unk00[0xB0];
    float innerB0;
    float outerB4;
    std::uint8_t unkB8[0x14];
    float currentCC;
};

static_assert(offsetof(Curve_40d3e0, innerB0) == 0xB0, "layout");
static_assert(offsetof(Curve_40d3e0, outerB4) == 0xB4, "layout");
static_assert(offsetof(Curve_40d3e0, currentCC) == 0xCC, "layout");

extern const float g_period_40d3e0;

float Function40d3e0(const Curve_40d3e0* a_curve);
