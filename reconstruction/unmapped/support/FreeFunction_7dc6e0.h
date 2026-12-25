// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7dc6e0, State7dc6e0, g_defaultId7dc6e0, q00, q08, q10, id18, d1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State7dc6e0 {
    std::uint64_t q00;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint32_t id18;
    std::uint32_t d1C;
};
static_assert(offsetof(State7dc6e0, q08) == 0x08, "State7dc6e0::q08 offset");
static_assert(offsetof(State7dc6e0, q10) == 0x10, "State7dc6e0::q10 offset");
static_assert(offsetof(State7dc6e0, id18) == 0x18, "State7dc6e0::id18 offset");
static_assert(offsetof(State7dc6e0, d1C) == 0x1C, "State7dc6e0::d1C offset");

extern std::uint32_t g_defaultId7dc6e0;

State7dc6e0* Function7dc6e0(State7dc6e0* a_self);  // compared: 0x7dc6e0
