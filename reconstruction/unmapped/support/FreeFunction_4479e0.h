// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4479e0, Stats_4479e0, count34, high38, sum3C, max40, a_stats, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stats_4479e0
{
    std::uint8_t unk00[0x34];
    std::uint32_t count34;
    std::uint32_t high38;
    std::uint32_t sum3C;
    std::uint32_t max40;
};
static_assert(offsetof(Stats_4479e0, count34) == 0x34, "count34 offset");
static_assert(offsetof(Stats_4479e0, high38) == 0x38, "high38 offset");
static_assert(offsetof(Stats_4479e0, sum3C) == 0x3C, "sum3C offset");
static_assert(offsetof(Stats_4479e0, max40) == 0x40, "max40 offset");

void Function4479e0(Stats_4479e0* a_stats, std::uint32_t a_val);  // compared: 0x4479e0
