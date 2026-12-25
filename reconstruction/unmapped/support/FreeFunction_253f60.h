// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function253f60, Object253f60, g_vtable253f60: GUESS(low)
#pragma once

#include <cstddef>

struct Object253f60 {
    const void* vtable00;
    void* arg08;
    void* arg10;
};
static_assert(offsetof(Object253f60, vtable00) == 0x0, "");
static_assert(offsetof(Object253f60, arg08) == 0x8, "");
static_assert(offsetof(Object253f60, arg10) == 0x10, "");

extern const void* g_vtable253f60;  // data: 0x1809f60

Object253f60* Function253f60(Object253f60* a_obj, void* a_arg1, void* a_arg2);  // compared: 0x253f60
