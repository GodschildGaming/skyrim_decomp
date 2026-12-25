// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3e600, State_d3e600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_d3e600 {
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint32_t field20;
    std::uint32_t field24;
    std::uint32_t field28;
    std::uint8_t flags2c;
};
static_assert(offsetof(State_d3e600, field18) == 0x18, "State_d3e600::field18 offset");
static_assert(offsetof(State_d3e600, field20) == 0x20, "State_d3e600::field20 offset");
static_assert(offsetof(State_d3e600, field24) == 0x24, "State_d3e600::field24 offset");
static_assert(offsetof(State_d3e600, flags2c) == 0x2c, "State_d3e600::flags2c offset");

State_d3e600* Functiond3e600(State_d3e600* a_state);
