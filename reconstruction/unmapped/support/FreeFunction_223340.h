// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function223340, Pair223340, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair223340 {
    std::uint16_t first;
    std::uint16_t second;
};
static_assert(offsetof(Pair223340, first) == 0x00, "offset");
static_assert(offsetof(Pair223340, second) == 0x02, "offset");

bool Function223340(const Pair223340* lhs, const Pair223340* rhs);  // compared: 0x223340
