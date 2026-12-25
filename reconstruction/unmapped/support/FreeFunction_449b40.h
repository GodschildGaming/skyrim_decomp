// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function449b40, Record449b40, f00, f04, f08, f10, f14, f18, f1C, f20, f28, f2C, f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record449b40
{
    std::uint32_t f00; // 00
    std::uint32_t f04; // 04
    std::uint64_t f08; // 08
    std::uint32_t f10; // 10
    std::uint32_t f14; // 14
    std::uint32_t f18; // 18
    std::uint32_t f1C; // 1C
    std::uint64_t f20; // 20
    std::uint32_t f28; // 28
    std::uint32_t f2C; // 2C
    std::uint32_t f30; // 30
};
static_assert(offsetof(Record449b40, f00) == 0x00, "Record449b40::f00");
static_assert(offsetof(Record449b40, f04) == 0x04, "Record449b40::f04");
static_assert(offsetof(Record449b40, f08) == 0x08, "Record449b40::f08");
static_assert(offsetof(Record449b40, f10) == 0x10, "Record449b40::f10");
static_assert(offsetof(Record449b40, f14) == 0x14, "Record449b40::f14");
static_assert(offsetof(Record449b40, f18) == 0x18, "Record449b40::f18");
static_assert(offsetof(Record449b40, f1C) == 0x1C, "Record449b40::f1C");
static_assert(offsetof(Record449b40, f20) == 0x20, "Record449b40::f20");
static_assert(offsetof(Record449b40, f28) == 0x28, "Record449b40::f28");
static_assert(offsetof(Record449b40, f2C) == 0x2C, "Record449b40::f2C");
static_assert(offsetof(Record449b40, f30) == 0x30, "Record449b40::f30");

void Function449b40(Record449b40* a_rec);
