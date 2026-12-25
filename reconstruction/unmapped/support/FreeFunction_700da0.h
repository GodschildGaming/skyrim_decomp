// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function700da0, Owner_700da0, Sub_700da0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_700da0
{
    std::uint8_t unk00[0x469];
    std::uint8_t flag469;
};
static_assert(offsetof(Sub_700da0, flag469) == 0x469, "Sub_700da0::flag469 offset");

struct Owner_700da0
{
    std::uint8_t unk00[0x10];
    Sub_700da0* sub10;
};
static_assert(offsetof(Owner_700da0, sub10) == 0x10, "Owner_700da0::sub10 offset");

bool Function700da0(const Owner_700da0* a_owner);  // compared: 0x700da0
