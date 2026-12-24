// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0x1050bb0 (unmapped/support/Owner1050bb0_1050bb0); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Owner10153d0, unk000, unkD7C, unkD80: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Owner10153d0
{
public:
    Owner10153d0();  // compared: 0x10153d0

    std::uint8_t  unk000[0xD7C];  // 000, left unset by the constructor
    std::uint32_t unkD7C;         // D7C
    void*         unkD80;         // D80
};
static_assert(offsetof(Owner10153d0, unkD7C) == 0xD7C, "unkD7C offset");
static_assert(offsetof(Owner10153d0, unkD80) == 0xD80, "unkD80 offset");
