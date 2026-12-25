// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function220390, Functionf58a80, State_220390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_220390 {
    std::uint8_t unk00[0x68];
    std::uint32_t mode68;
    float bias6c;
};
static_assert(offsetof(State_220390, mode68) == 0x68, "State_220390::mode68 offset");
static_assert(offsetof(State_220390, bias6c) == 0x6c, "State_220390::bias6c offset");

float Functionf58a80(const State_220390* a_state, float a_value, bool a_flag);
float Function220390(const State_220390* a_state, float a_value);
