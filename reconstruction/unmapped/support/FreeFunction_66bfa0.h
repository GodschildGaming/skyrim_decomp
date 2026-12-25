// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function66bfa0, Obj_66bfa0, first00, second08, third10, a_obj, a_first, a_second: GUESS(low)
#pragma once

#include <cstddef>

struct Obj_66bfa0
{
    void* first00;
    void* second08;
    void* third10;
};
static_assert(offsetof(Obj_66bfa0, first00) == 0x00, "first00 offset");
static_assert(offsetof(Obj_66bfa0, second08) == 0x08, "second08 offset");
static_assert(offsetof(Obj_66bfa0, third10) == 0x10, "third10 offset");

Obj_66bfa0* Function66bfa0(Obj_66bfa0* a_obj, void* a_first, void* a_second);  // compared: 0x66bfa0
