// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbeee0, State_dbeee0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_dbeee0 {
    std::uint32_t first00;
    std::uint8_t flag04;
    std::uint8_t unk05[3];
    std::uint32_t second08;
};
static_assert(offsetof(State_dbeee0, first00) == 0x00, "State_dbeee0::first00 offset");
static_assert(offsetof(State_dbeee0, flag04) == 0x04, "State_dbeee0::flag04 offset");
static_assert(offsetof(State_dbeee0, second08) == 0x08, "State_dbeee0::second08 offset");

State_dbeee0* Functiondbeee0(State_dbeee0* a_state);
