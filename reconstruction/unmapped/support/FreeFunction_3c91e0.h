// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3c91e0, Owner_3c91e0, Sub_3c91e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_3c91e0
{
    void* ptr00;
    void* ptr08;
};
static_assert(offsetof(Sub_3c91e0, ptr08) == 0x08, "Sub_3c91e0::ptr08 offset");

struct Owner_3c91e0
{
    std::uint8_t unk00[0x1C8];
    Sub_3c91e0* sub1C8;
};
static_assert(offsetof(Owner_3c91e0, sub1C8) == 0x1C8, "Owner_3c91e0::sub1C8 offset");

bool Function3c91e0(const Owner_3c91e0* a_owner);  // compared: 0x3c91e0
