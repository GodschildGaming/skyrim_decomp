// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13188b0, State13188b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State13188b0
{
    std::uint8_t unk00[0x121];  // 0x000
    std::uint8_t value121;      // 0x121
    std::uint8_t dirty122;      // 0x122
};
static_assert(offsetof(State13188b0, value121) == 0x121, "value121 offset");
static_assert(offsetof(State13188b0, dirty122) == 0x122, "dirty122 offset");

void Function13188b0(State13188b0* a_state, std::uint8_t a_value);  // compared: 0x13188b0
