// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond706e0, State_d706e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_d706e0
{
    std::int64_t value00;
    std::uint8_t flag08;
    std::uint8_t unk09[0x07];
    void* ptr10;
};
static_assert(offsetof(State_d706e0, flag08) == 0x08, "State_d706e0::flag08 offset");
static_assert(offsetof(State_d706e0, ptr10) == 0x10, "State_d706e0::ptr10 offset");

State_d706e0* Functiond706e0(State_d706e0* a_state, std::int32_t a_value, void* a_ptr);  // compared: 0xd706e0
