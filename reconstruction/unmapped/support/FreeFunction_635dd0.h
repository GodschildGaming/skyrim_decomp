// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function635dd0, Item635dd0, unk00, val08, unk0C, val10, val14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item635dd0 {
    std::uint8_t unk00[0x08];
    std::uint32_t val08;
    std::uint8_t unk0C[0x04];
    std::uint32_t val10;
    std::uint32_t val14;
};
static_assert(offsetof(Item635dd0, val08) == 0x08, "Item635dd0::val08 offset");
static_assert(offsetof(Item635dd0, val10) == 0x10, "Item635dd0::val10 offset");
static_assert(offsetof(Item635dd0, val14) == 0x14, "Item635dd0::val14 offset");

std::int32_t Function635dd0(const Item635dd0* a_lhs, const Item635dd0* a_rhs);  // compared: 0x635dd0
