// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12d480, Obj_12d480, x00, z08, a_obj, a_delta: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_12d480
{
    float x00;
    std::uint32_t unk04;
    float z08;
};
static_assert(offsetof(Obj_12d480, x00) == 0x00, "x00 offset");
static_assert(offsetof(Obj_12d480, z08) == 0x08, "z08 offset");

Obj_12d480* Function12d480(Obj_12d480* a_obj, float a_delta);  // compared: 0x12d480
