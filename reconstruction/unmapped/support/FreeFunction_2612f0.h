// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2612f0, State_2612f0, gDivisor_2612f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_2612f0 {
    std::uint8_t unk00[0xd4];
    float value_d4;
    std::uint8_t unk_d8[0x04];
    std::uint8_t flags_dc;
};
static_assert(offsetof(State_2612f0, value_d4) == 0xd4, "State_2612f0::value_d4 offset");
static_assert(offsetof(State_2612f0, flags_dc) == 0xdc, "State_2612f0::flags_dc offset");

extern float gDivisor_2612f0;

float Function2612f0(const State_2612f0* a_state);
