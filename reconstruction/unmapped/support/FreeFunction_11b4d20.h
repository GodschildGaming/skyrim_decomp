// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b4d20, Item_11b4d20, value0C, a_unused, a_lhs, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_11b4d20
{
    std::uint8_t unk00[0x0C];
    std::uint8_t value0C;
};
static_assert(offsetof(Item_11b4d20, value0C) == 0x0C, "value0C offset");

bool Function11b4d20(void* a_unused, const Item_11b4d20* a_lhs, const Item_11b4d20* a_rhs);  // compared: 0x11b4d20
