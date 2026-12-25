// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128a9d0, Pair128a9d0, first00, second08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair128a9d0
{
    std::uint64_t first00;
    std::uint64_t second08;
};
static_assert(offsetof(Pair128a9d0, first00) == 0x00, "Pair128a9d0::first00 offset");
static_assert(offsetof(Pair128a9d0, second08) == 0x08, "Pair128a9d0::second08 offset");

bool Function128a9d0(const Pair128a9d0* a_lhs, const Pair128a9d0* a_rhs);
