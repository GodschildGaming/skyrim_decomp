// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3cb1e0, State_3cb1e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_3cb1e0
{
    std::int32_t index00;
    std::uint32_t zero04;
    std::uint64_t zero08;
    std::uint64_t zero10;
};
static_assert(offsetof(State_3cb1e0, zero04) == 0x04, "State_3cb1e0::zero04 offset");
static_assert(offsetof(State_3cb1e0, zero08) == 0x08, "State_3cb1e0::zero08 offset");
static_assert(offsetof(State_3cb1e0, zero10) == 0x10, "State_3cb1e0::zero10 offset");

State_3cb1e0* Function3cb1e0(State_3cb1e0* a_state);  // compared: 0x3cb1e0
