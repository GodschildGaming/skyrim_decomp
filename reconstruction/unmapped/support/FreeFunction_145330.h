// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function145330, Pair_145330: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair_145330
{
    std::uint32_t key00;
    float value04;
};
static_assert(offsetof(Pair_145330, value04) == 0x04, "Pair_145330::value04 offset");

Pair_145330* Function145330(Pair_145330* a_dst, const Pair_145330* a_src);  // compared: 0x145330
