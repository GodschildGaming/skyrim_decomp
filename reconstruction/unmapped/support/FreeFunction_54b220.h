// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function54b220, State_54b220, gDefault08_54b220: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_54b220 {
    std::uint8_t unk00[0x08];
    std::uint32_t field08;
    std::uint32_t unk0c;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint32_t field28;
    std::uint8_t flag2c;
    std::uint8_t flag2d;
    std::uint8_t value2e;
};
static_assert(offsetof(State_54b220, field08) == 0x08, "State_54b220::field08 offset");
static_assert(offsetof(State_54b220, field10) == 0x10, "State_54b220::field10 offset");
static_assert(offsetof(State_54b220, field28) == 0x28, "State_54b220::field28 offset");
static_assert(offsetof(State_54b220, flag2c) == 0x2c, "State_54b220::flag2c offset");
static_assert(offsetof(State_54b220, flag2d) == 0x2d, "State_54b220::flag2d offset");
static_assert(offsetof(State_54b220, value2e) == 0x2e, "State_54b220::value2e offset");

extern std::uint32_t gDefault08_54b220;

void Function54b220(State_54b220* a_state, std::uint8_t a_value);
