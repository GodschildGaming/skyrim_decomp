// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1a63d0, Owner_1a63d0, Child_1a63d0, Target_1a63d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_1a63d0 {
    std::uint8_t unk00[0xf4];
    std::uint32_t flagsf4;
};
static_assert(offsetof(Target_1a63d0, flagsf4) == 0xf4, "Target_1a63d0::flagsf4 offset");

struct Child_1a63d0 {
    std::uint8_t unk00[0x08];
    Target_1a63d0* target08;
};
static_assert(offsetof(Child_1a63d0, target08) == 0x08, "Child_1a63d0::target08 offset");

struct Owner_1a63d0 {
    std::uint8_t unk00[0x100];
    Child_1a63d0* child100;
};
static_assert(offsetof(Owner_1a63d0, child100) == 0x100, "Owner_1a63d0::child100 offset");

void Function1a63d0(Owner_1a63d0* a_owner);
