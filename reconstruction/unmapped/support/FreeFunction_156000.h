// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156000, Target_156000, Obj_156000, type1A, target00, value08, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_156000
{
    std::uint8_t unk00[0x1A];
    std::uint8_t type1A;
};
static_assert(offsetof(Target_156000, type1A) == 0x1A, "type1A offset");

struct Obj_156000
{
    const Target_156000* target00;
    std::uint32_t value08;
};
static_assert(offsetof(Obj_156000, target00) == 0x00, "target00 offset");
static_assert(offsetof(Obj_156000, value08) == 0x08, "value08 offset");

std::uint32_t Function156000(const Obj_156000* a_obj);  // compared: 0x156000
