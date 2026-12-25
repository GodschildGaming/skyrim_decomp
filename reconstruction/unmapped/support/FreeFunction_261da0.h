// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function261da0, Record261da0, f00, f04, f08, f0C, f10, f14, f18, f20, f28, f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record261da0
{
    std::uint32_t f00; // 00
    std::uint32_t f04; // 04
    std::uint32_t f08; // 08
    std::uint32_t f0C; // 0C
    std::uint32_t f10; // 10
    std::uint32_t f14; // 14
    std::uint64_t f18; // 18
    std::uint64_t f20; // 20
    std::uint64_t f28; // 28
    std::uint64_t f30; // 30
};
static_assert(offsetof(Record261da0, f00) == 0x00, "Record261da0::f00");
static_assert(offsetof(Record261da0, f04) == 0x04, "Record261da0::f04");
static_assert(offsetof(Record261da0, f08) == 0x08, "Record261da0::f08");
static_assert(offsetof(Record261da0, f0C) == 0x0C, "Record261da0::f0C");
static_assert(offsetof(Record261da0, f10) == 0x10, "Record261da0::f10");
static_assert(offsetof(Record261da0, f14) == 0x14, "Record261da0::f14");
static_assert(offsetof(Record261da0, f18) == 0x18, "Record261da0::f18");
static_assert(offsetof(Record261da0, f20) == 0x20, "Record261da0::f20");
static_assert(offsetof(Record261da0, f28) == 0x28, "Record261da0::f28");
static_assert(offsetof(Record261da0, f30) == 0x30, "Record261da0::f30");

void Function261da0(Record261da0* a_rec);
