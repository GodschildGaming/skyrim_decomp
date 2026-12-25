// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b3230, State_3b3230: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_3b3230 {
    std::uint8_t unk00[0x40];
    std::uint8_t flags40;
};
static_assert(offsetof(State_3b3230, flags40) == 0x40, "State_3b3230::flags40 offset");

void Function3b3230(State_3b3230* a_state, bool a_clear);
