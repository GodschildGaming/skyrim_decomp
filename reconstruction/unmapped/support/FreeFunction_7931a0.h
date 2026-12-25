// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7931a0, Obj7931a0, g_vtable7931a0, g_global0_7931a0, g_global1_7931a0, vtable00: GUESS(low)
#pragma once

#include <cstddef>

extern void* g_vtable7931a0[];
extern void* g_global0_7931a0;
extern void* g_global1_7931a0;

struct Obj7931a0
{
    void** vtable00;
};
static_assert(offsetof(Obj7931a0, vtable00) == 0x00, "Obj7931a0::vtable00 offset");

void Function7931a0(Obj7931a0* a_obj);
