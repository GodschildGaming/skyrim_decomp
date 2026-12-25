// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7f0830, Owner_7f0830, Target_7f0830, gSentinel_31df2c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_7f0830
{
    std::uint8_t unk00[0x190];
    std::uint32_t id190;
};
static_assert(offsetof(Target_7f0830, id190) == 0x190, "Target_7f0830::id190 offset");

struct Owner_7f0830
{
    std::uint8_t unk00[0x30];
    Target_7f0830* target30;
    std::uint8_t unk38[0x50];
    std::uint32_t cachedId88;
};
static_assert(offsetof(Owner_7f0830, target30) == 0x30, "Owner_7f0830::target30 offset");
static_assert(offsetof(Owner_7f0830, cachedId88) == 0x88, "Owner_7f0830::cachedId88 offset");

extern Target_7f0830* gSentinel_31df2c0;

void Function7f0830(Owner_7f0830* a_owner);  // compared: 0x7f0830
