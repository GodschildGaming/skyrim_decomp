// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function811610, Obj_811610, ptr00, min08, max0C, a_obj, a_ptr, a_min, a_max: GUESS(low)
#pragma once

#include <cstddef>

struct Obj_811610
{
    void* ptr00;
    float min08;
    float max0C;
};
static_assert(offsetof(Obj_811610, ptr00) == 0x00, "ptr00 offset");
static_assert(offsetof(Obj_811610, min08) == 0x08, "min08 offset");
static_assert(offsetof(Obj_811610, max0C) == 0x0C, "max0C offset");

void Function811610(Obj_811610* a_obj, void* a_ptr, float a_min, float a_max);  // compared: 0x811610
