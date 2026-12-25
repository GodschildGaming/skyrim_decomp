// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd26f0, Functionfc79a0, Objcd26f0, g_vtablecd26f0, g_countcd26f0, vtable00: GUESS(low)
#pragma once

#include <cstddef>

extern void* g_vtablecd26f0[];
extern long g_countcd26f0;

struct Objcd26f0
{
    void** vtable00;
};
static_assert(offsetof(Objcd26f0, vtable00) == 0x00, "Objcd26f0::vtable00 offset");

void Functionfc79a0(Objcd26f0* a_obj);
void Functioncd26f0(Objcd26f0* a_obj);
