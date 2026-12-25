// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3aa050, Obj3aa050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj3aa050
{
    std::uint8_t unk00[0xB6];  // 0x00
    std::uint8_t fB6;          // 0xB6
    std::uint8_t fB7;          // 0xB7
    std::uint8_t fB8;          // 0xB8
};
static_assert(offsetof(Obj3aa050, fB6) == 0xB6, "fB6 offset");
static_assert(offsetof(Obj3aa050, fB7) == 0xB7, "fB7 offset");
static_assert(offsetof(Obj3aa050, fB8) == 0xB8, "fB8 offset");

void Function3aa050(Obj3aa050* a_obj, std::uint32_t a_slot, std::uint8_t a_value);  // compared: 0x3aa050
