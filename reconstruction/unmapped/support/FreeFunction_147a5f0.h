// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function147a5f0, g_dispatch147a5f0, Handle147a5f0, Obj147a5f0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Handle147a5f0
{
    std::int64_t handle00;  // 00
};

struct Obj147a5f0
{
    std::uint8_t unk00[0x40];  // 00
    Handle147a5f0* handle40;   // 40
    std::uint8_t unk48[0xB0];  // 48
    void* argF8;               // F8
};
static_assert(offsetof(Obj147a5f0, handle40) == 0x40, "handle40 offset");
static_assert(offsetof(Obj147a5f0, argF8) == 0xF8, "argF8 offset");

extern void (*g_dispatch147a5f0)(std::int64_t a_handle, void* a_arg, std::uint32_t a_flags);

void Function147a5f0(const Obj147a5f0* a_obj);  // compared: 0x147a5f0
