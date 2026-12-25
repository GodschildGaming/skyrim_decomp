// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function223200, Time223200, g_unitsPerHigh223200, low00, high02: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Time223200
{
    std::int16_t low00;
    std::uint16_t high02;
};
static_assert(offsetof(Time223200, low00) == 0x00, "Time223200::low00 offset");
static_assert(offsetof(Time223200, high02) == 0x02, "Time223200::high02 offset");

extern std::int16_t g_unitsPerHigh223200;

Time223200* Function223200(const Time223200* a_in, Time223200* a_out, std::int16_t a_sub);
