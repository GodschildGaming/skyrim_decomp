// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2233f0, Pair2233f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair2233f0 {
    std::uint16_t lo00;
    std::uint16_t hi02;
};
static_assert(offsetof(Pair2233f0, lo00) == 0x0, "");
static_assert(offsetof(Pair2233f0, hi02) == 0x2, "");

bool Function2233f0(const Pair2233f0* a_lhs, const Pair2233f0* a_rhs);  // compared: 0x2233f0
