// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1de9e0, Entry1de9e0, Obj1de9e0, g_entries20781e8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1de9e0
{
    std::uint8_t unk00[0x08];  // 0x00
    float value08;             // 0x08
};
static_assert(offsetof(Entry1de9e0, value08) == 0x08, "value08 offset");

struct Obj1de9e0
{
    std::uint8_t unk00[0x08];  // 0x00
    std::uint32_t bits08;      // 0x08
};
static_assert(offsetof(Obj1de9e0, bits08) == 0x08, "bits08 offset");

extern const Entry1de9e0* const g_entries20781e8[];

float Function1de9e0(const Obj1de9e0* a_obj);  // compared: 0x1de9e0
