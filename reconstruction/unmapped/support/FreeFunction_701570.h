// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function701570, Child_701570, Owner_701570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child_701570 {
    std::uint8_t unk00[0x2b4];
    std::uint32_t value2b4;
};
static_assert(offsetof(Child_701570, value2b4) == 0x2b4, "Child_701570::value2b4 offset");

struct Owner_701570 {
    std::uint8_t unk00[0x10];
    Child_701570* child10;
};
static_assert(offsetof(Owner_701570, child10) == 0x10, "Owner_701570::child10 offset");

void Function701570(Owner_701570* a_owner, std::uint32_t a_value);
