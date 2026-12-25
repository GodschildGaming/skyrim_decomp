// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1c5090, State_1c5090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_1c5090
{
    std::uint8_t unk00[0xD50];  // 00
    std::uint32_t handleD50;    // D50
};
static_assert(offsetof(State_1c5090, handleD50) == 0xD50, "State_1c5090::handleD50 offset");

void Function1c5090(State_1c5090* a_state);  // compared: 0x1c5090
