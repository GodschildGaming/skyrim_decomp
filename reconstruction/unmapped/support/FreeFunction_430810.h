// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function430810, g_vtable430810, Obj430810, a_self, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj430810
{
    const void* vtable00;  // 00
    std::uint32_t val08;   // 08
    std::uint32_t val0C;   // 0C
};
static_assert(offsetof(Obj430810, val08) == 0x8, "val08 offset");
static_assert(offsetof(Obj430810, val0C) == 0xC, "val0C offset");

extern const void* const g_vtable430810;

Obj430810* Function430810(Obj430810* a_self, std::uint32_t a_value);  // compared: 0x430810
