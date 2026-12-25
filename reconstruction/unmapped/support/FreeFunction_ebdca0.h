// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionebdca0, StateEbdca0, q00, id08, d0C, d10, d14, w18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StateEbdca0 {
    std::uint64_t q00;
    std::uint32_t id08;
    std::uint32_t d0C;
    std::uint32_t d10;
    std::uint32_t d14;
    std::uint16_t w18;
};
static_assert(offsetof(StateEbdca0, id08) == 0x08, "StateEbdca0::id08 offset");
static_assert(offsetof(StateEbdca0, d0C) == 0x0C, "StateEbdca0::d0C offset");
static_assert(offsetof(StateEbdca0, d10) == 0x10, "StateEbdca0::d10 offset");
static_assert(offsetof(StateEbdca0, d14) == 0x14, "StateEbdca0::d14 offset");
static_assert(offsetof(StateEbdca0, w18) == 0x18, "StateEbdca0::w18 offset");

void Functionebdca0(StateEbdca0* a_self);  // compared: 0xebdca0
