// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3e8320, State_3e8320, unknown, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_3e8320 {
    std::uint8_t unknown[0x428];
    unsigned flags;
};

void Function3e8320(State_3e8320* state, unsigned index, bool enabled);  // compared: 0x3e8320
