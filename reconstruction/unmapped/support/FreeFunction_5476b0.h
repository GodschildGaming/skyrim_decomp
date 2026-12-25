// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5476b0, State5476b0, q00, q08, q10, b18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State5476b0 {
    std::uint64_t q00;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint8_t b18;
};
static_assert(offsetof(State5476b0, q08) == 0x08, "State5476b0::q08 offset");
static_assert(offsetof(State5476b0, q10) == 0x10, "State5476b0::q10 offset");
static_assert(offsetof(State5476b0, b18) == 0x18, "State5476b0::b18 offset");

State5476b0* Function5476b0(State5476b0* a_self);  // compared: 0x5476b0
