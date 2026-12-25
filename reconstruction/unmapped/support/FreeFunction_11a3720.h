// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a3720, Target11a3720, a_unused, a_target, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target11a3720
{
    std::uint8_t unk00[0x8];   // 00
    std::uint32_t flags08;     // 08
    std::uint8_t unk0C[0x24];  // 0C
    std::uint8_t value30;      // 30
};
static_assert(offsetof(Target11a3720, flags08) == 0x8, "flags08 offset");
static_assert(offsetof(Target11a3720, value30) == 0x30, "value30 offset");

void Function11a3720(const void* a_unused, Target11a3720* a_target, std::uint8_t a_value);  // compared: 0x11a3720
