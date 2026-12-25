// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6dfba0, Object_6dfba0, gVtable_6dfba0, gCleared_6dfba0: GUESS(low)
#pragma once

#include <cstddef>

struct Object_6dfba0 {
    const void* vtable00;
};
static_assert(offsetof(Object_6dfba0, vtable00) == 0x00, "Object_6dfba0::vtable00 offset");

extern const void* const gVtable_6dfba0[];
extern void* gCleared_6dfba0;

void Function6dfba0(Object_6dfba0* a_object);
