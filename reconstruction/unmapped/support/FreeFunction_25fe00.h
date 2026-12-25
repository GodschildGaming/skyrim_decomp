// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function25fe00: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry25fe00 {
    std::int8_t tag00;
    std::uint8_t unk01[0x7];
    const char* name08;
};
static_assert(offsetof(Entry25fe00, tag00) == 0x0, "Entry25fe00::tag00 offset");
static_assert(offsetof(Entry25fe00, name08) == 0x8, "Entry25fe00::name08 offset");

std::int32_t Function25fe00(const Entry25fe00* a_lhs, const Entry25fe00* a_rhs);  // compared: 0x25fe00
