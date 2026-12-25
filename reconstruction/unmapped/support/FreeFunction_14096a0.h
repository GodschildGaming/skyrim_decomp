// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14096a0, Base14096a0, Derived14096a0, g_baseVtable14096a0, g_derivedVtable14096a0, a_self, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const void* const g_baseVtable14096a0[];
extern const void* const g_derivedVtable14096a0[];

struct Base14096a0
{
    const void* vtable00;  // 00
    std::uint32_t field08; // 08

    // Copy-constructs the base subobject with its vtable and field08.
    Base14096a0(const Base14096a0& a_other)
        : vtable00(g_baseVtable14096a0)
        , field08(a_other.field08)
    {}
};
static_assert(offsetof(Base14096a0, field08) == 0x08, "field08 offset");

struct Derived14096a0 : Base14096a0
{
    std::uint32_t field10;     // 10

    // Copy-constructs the derived object, resetting vtable00 and copying field10.
    Derived14096a0(const Derived14096a0& a_other)
        : Base14096a0(a_other)
    {
        vtable00 = g_derivedVtable14096a0;
        field10 = a_other.field10;
    }
};
static_assert(offsetof(Derived14096a0, field10) == 0x10, "field10 offset");

Derived14096a0* Function14096a0(Derived14096a0* a_self, const Derived14096a0* a_src);  // compared: 0x14096a0
