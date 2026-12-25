// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128a9f0, Pair128a9f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair128a9f0
{
    std::uint64_t first00;   // 0x00
    std::uint64_t second08;  // 0x08
};
static_assert(offsetof(Pair128a9f0, second08) == 0x08, "second08 offset");

bool Function128a9f0(const Pair128a9f0* a_lhs, const Pair128a9f0* a_rhs);  // compared: 0x128a9f0
