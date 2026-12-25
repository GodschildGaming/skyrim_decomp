// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8e00a0, Counter8e00a0, state, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Counter8e00a0 {
    std::uint8_t unk00[0x48];
    std::uint32_t state;
    std::uint32_t count;
};
static_assert(offsetof(Counter8e00a0, state) == 0x48, "offset");
static_assert(offsetof(Counter8e00a0, count) == 0x4C, "offset");

void Function8e00a0(Counter8e00a0* counter);  // compared: 0x8e00a0
