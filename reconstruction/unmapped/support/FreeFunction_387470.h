// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function387470, Pair387470: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair387470
{
    std::uint32_t value00;  // 0x00
    std::uint32_t unk04;    // 0x04
    std::uint64_t value08;  // 0x08
};
static_assert(offsetof(Pair387470, value08) == 0x08, "value08 offset");

void Function387470(Pair387470* a_pair);  // compared: 0x387470
