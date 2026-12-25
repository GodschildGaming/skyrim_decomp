// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function223390, Pair223390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair223390
{
    std::uint16_t low00;
    std::uint16_t high02;
};
static_assert(offsetof(Pair223390, high02) == 0x02, "offset");

bool Function223390(const Pair223390* lhs, const Pair223390* rhs);  // compared: 0x223390
