// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3c9280, Pair_3c9280: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair_3c9280 {
    std::uint64_t low00;
    std::uint64_t high08;
};
static_assert(offsetof(Pair_3c9280, low00) == 0x00, "Pair_3c9280::low00 offset");
static_assert(offsetof(Pair_3c9280, high08) == 0x08, "Pair_3c9280::high08 offset");

bool Function3c9280(const Pair_3c9280* a_lhs, const Pair_3c9280* a_rhs);
