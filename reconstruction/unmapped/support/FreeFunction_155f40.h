// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function155f40, Sub155f40, Obj155f40, a_obj, a_next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub155f40
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t type1A;       // 1A
};
static_assert(offsetof(Sub155f40, type1A) == 0x1A, "type1A offset");

struct Obj155f40
{
    Sub155f40* sub00;    // 00
    std::uint32_t val08; // 08
};
static_assert(offsetof(Obj155f40, val08) == 0x8, "val08 offset");

void Function155f40(Obj155f40* a_obj, Sub155f40* a_next);  // compared: 0x155f40
