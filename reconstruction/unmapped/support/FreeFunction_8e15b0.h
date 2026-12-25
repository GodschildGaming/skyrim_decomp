// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8e15b0, Obj_8e15b0, parent08, value8C, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_8e15b0
{
    std::uint8_t unk00[0x08];
    const Obj_8e15b0* parent08;
    std::uint8_t unk10[0x7C];
    float value8C;
};
static_assert(offsetof(Obj_8e15b0, parent08) == 0x08, "parent08 offset");
static_assert(offsetof(Obj_8e15b0, value8C) == 0x8C, "value8C offset");

float Function8e15b0(const Obj_8e15b0* a_obj);  // compared: 0x8e15b0
