// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function260530, State260530, slots, mode: GUESS(low)
#pragma once

#include <cstdint>

struct State260530 {
    std::uint64_t slots[9];
    unsigned mode;
};

State260530* Function260530(State260530* state);
