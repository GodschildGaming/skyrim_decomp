// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2540b0, g_vtable2540b0, Obj2540b0, a_self, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2540b0
{
    const void* vtable00;  // 00
    std::uint64_t val08;   // 08
    std::uint64_t val10;   // 10
};
static_assert(offsetof(Obj2540b0, val08) == 0x8, "val08 offset");
static_assert(offsetof(Obj2540b0, val10) == 0x10, "val10 offset");

extern const void* const g_vtable2540b0;

Obj2540b0* Function2540b0(Obj2540b0* a_self, const Obj2540b0* a_src);  // compared: 0x2540b0
