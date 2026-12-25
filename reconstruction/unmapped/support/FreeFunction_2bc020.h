// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2bc020, Target_2bc020, Owner_2bc020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_2bc020 {
    std::uint8_t unk00[0x14];
    std::uint32_t value14;
};
static_assert(offsetof(Target_2bc020, value14) == 0x14, "Target_2bc020::value14 offset");

struct Owner_2bc020 {
    std::uint8_t unk00[0x40];
    std::uint8_t flags40;
    std::uint8_t flags41;
    std::uint8_t unk42[0x26];
    Target_2bc020* target68;
};
static_assert(offsetof(Owner_2bc020, flags40) == 0x40, "Owner_2bc020::flags40 offset");
static_assert(offsetof(Owner_2bc020, flags41) == 0x41, "Owner_2bc020::flags41 offset");
static_assert(offsetof(Owner_2bc020, target68) == 0x68, "Owner_2bc020::target68 offset");

void Function2bc020(Owner_2bc020* a_owner, std::uint32_t a_value);
