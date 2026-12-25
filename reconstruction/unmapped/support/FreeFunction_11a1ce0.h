// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1ce0, Target11a1ce0, a_unused, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target11a1ce0
{
    std::uint8_t unk00[0x21];  // 00
    std::uint8_t value21;      // 21
};
static_assert(offsetof(Target11a1ce0, value21) == 0x21, "value21 offset");

std::uint8_t Function11a1ce0(const void* a_unused, const Target11a1ce0* a_target);  // compared: 0x11a1ce0
