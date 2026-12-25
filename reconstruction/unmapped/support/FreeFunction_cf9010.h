// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf9010, Vtablecf9010, Objcf9010, g_singletoncf9010: GUESS(low)
#pragma once

#include <cstddef>

struct Objcf9010;

struct Vtablecf9010
{
    void* slots[0x1E];                 // 00
    void (*fnF0)(Objcf9010* a_self);   // F0
};
static_assert(offsetof(Vtablecf9010, fnF0) == 0xF0, "fnF0 offset");

struct Objcf9010
{
    const Vtablecf9010* vtable00;  // 00
};

extern Objcf9010* g_singletoncf9010;

void Functioncf9010();  // compared: 0xcf9010
