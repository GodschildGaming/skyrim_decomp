// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3a5350, Item3a5350, unk00, key14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item3a5350 {
    std::uint8_t unk00[0x14];
    std::uint32_t key14;
};
static_assert(offsetof(Item3a5350, key14) == 0x14, "Item3a5350::key14 offset");

std::uint64_t Function3a5350(const Item3a5350* a_lhs, const Item3a5350* a_rhs);  // compared: 0x3a5350
