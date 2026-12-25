// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4972c0, Obj_4972c0, flags20, a_obj, a_enable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_4972c0
{
    std::uint8_t unk00[0x20];
    std::uint32_t flags20;
};
static_assert(offsetof(Obj_4972c0, flags20) == 0x20, "flags20 offset");

void Function4972c0(Obj_4972c0* a_obj, bool a_enable);  // compared: 0x4972c0
