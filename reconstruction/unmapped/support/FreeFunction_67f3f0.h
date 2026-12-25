// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function67f3f0, Child_67f3f0, Owner_67f3f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child_67f3f0 {
    std::uint8_t unk00[0x20];
    std::uint64_t value20;
};
static_assert(offsetof(Child_67f3f0, value20) == 0x20, "Child_67f3f0::value20 offset");

struct Owner_67f3f0 {
    std::uint8_t unk00[0xf8];
    const Child_67f3f0* childf8;
};
static_assert(offsetof(Owner_67f3f0, childf8) == 0xf8, "Owner_67f3f0::childf8 offset");

bool Function67f3f0(const Owner_67f3f0* a_owner, std::uint64_t a_value);
