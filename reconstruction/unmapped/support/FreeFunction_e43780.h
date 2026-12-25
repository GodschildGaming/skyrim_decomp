// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione43780, Range_e43780: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_e43780
{
    std::uint8_t unk00[0x08];
    std::uint64_t length08;
    std::uint8_t unk10[0x28];
    std::uint64_t base38;
};
static_assert(offsetof(Range_e43780, length08) == 0x08, "Range_e43780::length08 offset");
static_assert(offsetof(Range_e43780, base38) == 0x38, "Range_e43780::base38 offset");

std::uint32_t Functione43780(const Range_e43780* a_range, std::uint64_t a_addr);  // compared: 0xe43780
