// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7bba20, Object7bba20, g_vtable7bba20, g_initWord7bba20, g_initFloat7bba20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object7bba20 {
    const void* vtable00;
    float value08;
    std::uint32_t word0C;
    std::uint8_t flag10;
};
static_assert(offsetof(Object7bba20, vtable00) == 0x0, "");
static_assert(offsetof(Object7bba20, value08) == 0x8, "");
static_assert(offsetof(Object7bba20, word0C) == 0xC, "");
static_assert(offsetof(Object7bba20, flag10) == 0x10, "");

extern const void* g_vtable7bba20;  // data: 0x19363d0
extern const std::uint32_t g_initWord7bba20;  // data: 0x20a0760
extern const float g_initFloat7bba20;  // data: 0x20a02c8

Object7bba20* Function7bba20(Object7bba20* a_obj);  // compared: 0x7bba20
