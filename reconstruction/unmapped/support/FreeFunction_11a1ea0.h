// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1ea0, Second_11a1ea0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Second_11a1ea0 {
    std::uint8_t unk00[0x20];
    std::uint8_t flag20;
};
static_assert(offsetof(Second_11a1ea0, flag20) == 0x20, "Second_11a1ea0::flag20 offset");

std::uint8_t Function11a1ea0(const void* a_first, const Second_11a1ea0* a_second);
