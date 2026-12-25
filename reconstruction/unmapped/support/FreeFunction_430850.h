// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function430850, State_430850: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_430850 {
    std::uint8_t unk00[0x08];
    std::uint32_t value08;
};
static_assert(offsetof(State_430850, value08) == 0x08, "State_430850::value08 offset");

bool Function430850(State_430850* a_state, std::uint32_t a_value);
