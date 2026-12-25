// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function768820, g_vtable768820, g_instance768820, Obj768820, a_obj: GUESS(low)
#pragma once

struct Obj768820
{
    const void* vtable00;  // 00
};

extern const void* const g_vtable768820;
extern void* g_instance768820;

void Function768820(Obj768820* a_obj);  // compared: 0x768820
