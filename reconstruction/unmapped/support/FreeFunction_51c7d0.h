// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function51c7d0, State51c7d0, b00, unk01, w02, w04, unk06, q08, d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State51c7d0 {
    std::uint8_t b00;
    std::uint8_t unk01;
    std::uint16_t w02;
    std::uint16_t w04;
    std::uint8_t unk06[0x02];
    std::uint64_t q08;
    std::uint32_t d10;
};
static_assert(offsetof(State51c7d0, w02) == 0x02, "State51c7d0::w02 offset");
static_assert(offsetof(State51c7d0, w04) == 0x04, "State51c7d0::w04 offset");
static_assert(offsetof(State51c7d0, q08) == 0x08, "State51c7d0::q08 offset");
static_assert(offsetof(State51c7d0, d10) == 0x10, "State51c7d0::d10 offset");

State51c7d0* Function51c7d0(State51c7d0* a_self);  // compared: 0x51c7d0
