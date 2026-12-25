// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function575220, Obj_575220, flags15C, ptr1B8, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_575220
{
    std::uint8_t unk00[0x15C];
    std::uint32_t flags15C;
    std::uint8_t unk160[0x58];
    void* ptr1B8;
};
static_assert(offsetof(Obj_575220, flags15C) == 0x15C, "flags15C offset");
static_assert(offsetof(Obj_575220, ptr1B8) == 0x1B8, "ptr1B8 offset");

void Function575220(Obj_575220* a_obj);  // compared: 0x575220
