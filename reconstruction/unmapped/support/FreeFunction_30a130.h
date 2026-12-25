// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function30a130, Child_30a130, Owner_30a130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child_30a130 {
    std::uint8_t unk00[0x34];
    float value34;
};
static_assert(offsetof(Child_30a130, value34) == 0x34, "Child_30a130::value34 offset");

struct Owner_30a130 {
    std::uint8_t unk00[0x08];
    std::uint32_t fallback08;
    std::uint32_t unk0c;
    Child_30a130* child10;
};
static_assert(offsetof(Owner_30a130, fallback08) == 0x08, "Owner_30a130::fallback08 offset");
static_assert(offsetof(Owner_30a130, child10) == 0x10, "Owner_30a130::child10 offset");

std::uint32_t Function30a130(const Owner_30a130* a_owner);
