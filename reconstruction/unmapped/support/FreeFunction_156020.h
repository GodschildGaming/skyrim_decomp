// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156020, Target_156020, Obj_156020, type1A, target00, value08, a_obj, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_156020
{
    std::uint8_t unk00[0x1A];
    std::uint8_t type1A;
};
static_assert(offsetof(Target_156020, type1A) == 0x1A, "type1A offset");

struct Obj_156020
{
    const Target_156020* target00;
    std::uint32_t value08;
};
static_assert(offsetof(Obj_156020, target00) == 0x00, "target00 offset");
static_assert(offsetof(Obj_156020, value08) == 0x08, "value08 offset");

void Function156020(Obj_156020* a_obj, std::uint32_t a_val);  // compared: 0x156020
