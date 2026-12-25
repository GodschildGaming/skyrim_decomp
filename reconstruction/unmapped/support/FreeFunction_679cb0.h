// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function679cb0, Child_679cb0, Owner_679cb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child_679cb0 {
    std::uint8_t unk00[0xb8];
    std::uint32_t flagsb8;
};
static_assert(offsetof(Child_679cb0, flagsb8) == 0xb8, "Child_679cb0::flagsb8 offset");

struct Owner_679cb0 {
    std::uint8_t unk00[0x40];
    const Child_679cb0* child40;
};
static_assert(offsetof(Owner_679cb0, child40) == 0x40, "Owner_679cb0::child40 offset");

std::uint32_t Function679cb0(const Owner_679cb0* a_owner);
