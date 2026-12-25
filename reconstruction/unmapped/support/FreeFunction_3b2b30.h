// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b2b30, State3b2b30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State3b2b30
{
    std::uint8_t unk00[0x54];  // 0x00
    std::uint8_t value54;      // 0x54
};
static_assert(offsetof(State3b2b30, value54) == 0x54, "value54 offset");

bool Function3b2b30(State3b2b30* a_state);  // compared: 0x3b2b30
