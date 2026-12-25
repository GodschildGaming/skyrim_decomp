// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona86d90, State_a86d90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_a86d90 {
    std::uint8_t unk00[0x08];
    union {
        std::uint8_t low08;
        std::uint32_t flags08;
    };
    std::uint32_t unk0c;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
};
static_assert(offsetof(State_a86d90, low08) == 0x08, "State_a86d90::low08 offset");
static_assert(offsetof(State_a86d90, flags08) == 0x08, "State_a86d90::flags08 offset");
static_assert(offsetof(State_a86d90, field10) == 0x10, "State_a86d90::field10 offset");
static_assert(offsetof(State_a86d90, field20) == 0x20, "State_a86d90::field20 offset");

void Functiona86d90(State_a86d90* a_state, std::uint8_t a_low_byte, bool a_flag);
