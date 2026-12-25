// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108d830, State_108d830: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State_108d830 {
    std::uint8_t unk00[0x18];
    std::uint16_t flags18;
    std::uint8_t unk1a[0x0e];
    std::uint32_t field28;
    float scale2c;
    std::uint32_t field30;
    std::uint32_t unk34;
    std::uint64_t field38;
    std::uint32_t field40;
};
static_assert(offsetof(State_108d830, flags18) == 0x18, "State_108d830::flags18 offset");
static_assert(offsetof(State_108d830, field28) == 0x28, "State_108d830::field28 offset");
static_assert(offsetof(State_108d830, scale2c) == 0x2c, "State_108d830::scale2c offset");
static_assert(offsetof(State_108d830, field30) == 0x30, "State_108d830::field30 offset");
static_assert(offsetof(State_108d830, field38) == 0x38, "State_108d830::field38 offset");
static_assert(offsetof(State_108d830, field40) == 0x40, "State_108d830::field40 offset");

void Function108d830(State_108d830* a_state);
