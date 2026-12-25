// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function223360, Pair223360, a_lhs, a_rhs: GUESS(low)
#pragma once

#include <cstdint>

struct Pair223360
{
    std::uint16_t lo00;  // 00
    std::uint16_t hi02;  // 02
};

bool Function223360(const Pair223360* a_lhs, const Pair223360* a_rhs);  // compared: 0x223360
