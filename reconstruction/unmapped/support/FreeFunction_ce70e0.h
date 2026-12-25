// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce70e0, Obj_ce70e0, end20, cur30, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_ce70e0
{
    std::uint8_t unk00[0x20];
    const std::uint8_t* end20;
    std::uint8_t unk28[0x08];
    const std::uint8_t* cur30;
};
static_assert(offsetof(Obj_ce70e0, end20) == 0x20, "end20 offset");
static_assert(offsetof(Obj_ce70e0, cur30) == 0x30, "cur30 offset");

bool Functionce70e0(const Obj_ce70e0* a_obj);  // compared: 0xce70e0
