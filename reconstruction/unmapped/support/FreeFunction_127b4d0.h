// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function127b4d0, State_127b4d0, g_state127b4d0, value0A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_127b4d0
{
    std::uint8_t unk00[0x0A];
    std::uint8_t value0A;
};
static_assert(offsetof(State_127b4d0, value0A) == 0x0A, "value0A offset");

extern const State_127b4d0* g_state127b4d0;

std::uint8_t Function127b4d0();  // compared: 0x127b4d0
