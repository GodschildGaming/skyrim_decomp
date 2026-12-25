// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a0d60, Pair14a0d60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair14a0d60 {
    void* ptr00;
    std::uint32_t value08;
};
static_assert(offsetof(Pair14a0d60, ptr00) == 0x0, "");
static_assert(offsetof(Pair14a0d60, value08) == 0x8, "");

Pair14a0d60* Function14a0d60(Pair14a0d60* a_out, void** a_src, std::uint32_t a_value);  // compared: 0x14a0d60
