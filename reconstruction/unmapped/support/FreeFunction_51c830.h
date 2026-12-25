// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function51c830, Record51c830, b00, unk01, w02, w04, unk06, d08, d0C, d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record51c830 {
    std::uint8_t b00;
    std::uint8_t unk01;
    std::uint16_t w02;
    std::uint16_t w04;
    std::uint8_t unk06[0x02];
    std::uint32_t d08;
    std::uint32_t d0C;
    std::uint32_t d10;
};
static_assert(offsetof(Record51c830, w02) == 0x02, "Record51c830::w02 offset");
static_assert(offsetof(Record51c830, w04) == 0x04, "Record51c830::w04 offset");
static_assert(offsetof(Record51c830, d08) == 0x08, "Record51c830::d08 offset");
static_assert(offsetof(Record51c830, d0C) == 0x0C, "Record51c830::d0C offset");
static_assert(offsetof(Record51c830, d10) == 0x10, "Record51c830::d10 offset");

Record51c830* Function51c830(Record51c830* a_dst, const Record51c830* a_src);  // compared: 0x51c830
