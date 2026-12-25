// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11923d0, Obj_11923d0, ptr00, buf08, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_11923d0
{
    void* ptr00;
    std::uint8_t buf08[0x200];
};
static_assert(offsetof(Obj_11923d0, ptr00) == 0x00, "ptr00 offset");
static_assert(offsetof(Obj_11923d0, buf08) == 0x08, "buf08 offset");

void Function11923d0(Obj_11923d0* a_obj);  // compared: 0x11923d0
