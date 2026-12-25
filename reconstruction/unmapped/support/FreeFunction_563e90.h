// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function563e90, Elem563e90, Owner563e90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem563e90 {
    std::uint8_t unk00[0x28];
    std::int32_t score28;
    std::uint8_t flag2C;
    std::uint8_t flag2D;
};
static_assert(offsetof(Elem563e90, score28) == 0x28, "score28 offset");
static_assert(offsetof(Elem563e90, flag2C) == 0x2C, "flag2C offset");
static_assert(offsetof(Elem563e90, flag2D) == 0x2D, "flag2D offset");

struct Owner563e90 {
    std::uint8_t unk00[0x80];
    Elem563e90** items80;
    std::uint8_t unk88[0x08];
    std::uint32_t count90;
    std::uint8_t unk94[0x04];
    Elem563e90* best98;
};
static_assert(offsetof(Owner563e90, items80) == 0x80, "items80 offset");
static_assert(offsetof(Owner563e90, count90) == 0x90, "count90 offset");
static_assert(offsetof(Owner563e90, best98) == 0x98, "best98 offset");

void Function563e90(Owner563e90* a_owner);  // compared: 0x563e90
