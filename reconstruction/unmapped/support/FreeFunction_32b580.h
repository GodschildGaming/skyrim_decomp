// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function32b580, Obj32b580, g_vtable32b580, vtable00, f08, f0C, d10, b14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_vtable32b580[];

struct Obj32b580
{
    void** vtable00;
    float f08;
    float f0C;
    std::uint32_t d10;
    std::uint8_t b14;
};
static_assert(offsetof(Obj32b580, vtable00) == 0x00, "Obj32b580::vtable00 offset");
static_assert(offsetof(Obj32b580, f08) == 0x08, "Obj32b580::f08 offset");
static_assert(offsetof(Obj32b580, f0C) == 0x0C, "Obj32b580::f0C offset");
static_assert(offsetof(Obj32b580, d10) == 0x10, "Obj32b580::d10 offset");
static_assert(offsetof(Obj32b580, b14) == 0x14, "Obj32b580::b14 offset");

Obj32b580* Function32b580(Obj32b580* a_obj);
