// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionde3290, Functionddd750, Objde3290, g_vtable0_de3290, g_vtable1_de3290, vtable00, vtable20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_vtable0_de3290[];
extern void* g_vtable1_de3290[];

struct Objde3290
{
    void** vtable00;
    std::uint8_t unk08[0x18];
    void** vtable20;
};
static_assert(offsetof(Objde3290, vtable00) == 0x00, "Objde3290::vtable00 offset");
static_assert(offsetof(Objde3290, vtable20) == 0x20, "Objde3290::vtable20 offset");

void Functionddd750(Objde3290* a_obj);
void Functionde3290(Objde3290* a_obj);
