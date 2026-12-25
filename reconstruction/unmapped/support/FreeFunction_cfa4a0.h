// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfa4a0, State_cfa4a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_cfa4a0
{
    std::uint64_t zero00;
    std::uint8_t zero08;
    std::uint8_t unk09[0x03];
    std::uint32_t zero0C;
    std::uint16_t zero10;
};
static_assert(offsetof(State_cfa4a0, zero08) == 0x08, "State_cfa4a0::zero08 offset");
static_assert(offsetof(State_cfa4a0, zero0C) == 0x0C, "State_cfa4a0::zero0C offset");
static_assert(offsetof(State_cfa4a0, zero10) == 0x10, "State_cfa4a0::zero10 offset");

void Functioncfa4a0(State_cfa4a0* a_state);  // compared: 0xcfa4a0
