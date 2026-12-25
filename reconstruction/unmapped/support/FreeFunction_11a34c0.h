// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a34c0, Obj_11a34c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_11a34c0
{
    std::uint8_t unk00[0x3E8];
    void* first3E8;
    void* second3F0;
};
static_assert(offsetof(Obj_11a34c0, first3E8) == 0x3E8, "Obj_11a34c0::first3E8 offset");
static_assert(offsetof(Obj_11a34c0, second3F0) == 0x3F0, "Obj_11a34c0::second3F0 offset");

void Function11a34c0(Obj_11a34c0* a_obj, void* a_first, void* a_second);  // compared: 0x11a34c0
