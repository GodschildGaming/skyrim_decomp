// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2a1170, State2a1170, q00, q08, q10, d18, w1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State2a1170 {
    std::uint64_t q00;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint32_t d18;
    std::uint16_t w1C;
};
static_assert(offsetof(State2a1170, q08) == 0x08, "State2a1170::q08 offset");
static_assert(offsetof(State2a1170, q10) == 0x10, "State2a1170::q10 offset");
static_assert(offsetof(State2a1170, d18) == 0x18, "State2a1170::d18 offset");
static_assert(offsetof(State2a1170, w1C) == 0x1C, "State2a1170::w1C offset");

State2a1170* Function2a1170(State2a1170* a_self);  // compared: 0x2a1170
