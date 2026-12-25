// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function223250, Time223250, g_unitsPerHigh223250, low00, high02: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint16_t g_unitsPerHigh223250;

struct Time223250
{
    std::uint16_t low00;
    std::uint16_t high02;
};
static_assert(offsetof(Time223250, low00) == 0x00, "Time223250::low00 offset");
static_assert(offsetof(Time223250, high02) == 0x02, "Time223250::high02 offset");

std::int32_t Function223250(const Time223250* a_lhs, const Time223250* a_rhs);
