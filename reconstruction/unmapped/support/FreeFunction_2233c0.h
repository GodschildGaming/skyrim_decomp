// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2233c0, Pair2233c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair2233c0
{
    std::uint16_t low00;   // 0x00
    std::uint16_t high02;  // 0x02
};
static_assert(offsetof(Pair2233c0, low00) == 0x00, "low00 offset");
static_assert(offsetof(Pair2233c0, high02) == 0x02, "high02 offset");

bool Function2233c0(const Pair2233c0* a_lhs, const Pair2233c0* a_rhs);  // compared: 0x2233c0
