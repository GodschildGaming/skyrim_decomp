// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1b20, Second_11a1b20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Second_11a1b20 {
    std::uint8_t unk00[0x1c];
    std::uint8_t flag1c;
};
static_assert(offsetof(Second_11a1b20, flag1c) == 0x1c, "Second_11a1b20::flag1c offset");

std::uint8_t Function11a1b20(const void* a_first, const Second_11a1b20* a_second);
