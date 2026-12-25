// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function95f6a0, State95f6a0, Owner95f6a0, unk00, val10, val14, unk18, val20, unk24, flag28, state50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State95f6a0 {
    std::uint8_t unk00[0x10];
    std::uint32_t val10;
    std::uint32_t val14;
    std::uint8_t unk18[0x08];
    std::uint32_t val20;
    std::uint8_t unk24[0x04];
    std::uint8_t flag28;
};
static_assert(offsetof(State95f6a0, val10) == 0x10, "State95f6a0::val10 offset");
static_assert(offsetof(State95f6a0, val14) == 0x14, "State95f6a0::val14 offset");
static_assert(offsetof(State95f6a0, val20) == 0x20, "State95f6a0::val20 offset");
static_assert(offsetof(State95f6a0, flag28) == 0x28, "State95f6a0::flag28 offset");

struct Owner95f6a0 {
    std::uint8_t unk00[0x50];
    State95f6a0* state50;
};
static_assert(offsetof(Owner95f6a0, state50) == 0x50, "Owner95f6a0::state50 offset");

void Function95f6a0(Owner95f6a0* a_self, std::uint8_t a_flag);  // compared: 0x95f6a0
