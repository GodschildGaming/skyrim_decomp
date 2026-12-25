// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57fde0, g_singleton57fde0, Obj57fde0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj57fde0
{
    std::uint8_t unk00[0x50];  // 00
    void* sub50;               // 50
};
static_assert(offsetof(Obj57fde0, sub50) == 0x50, "sub50 offset");

extern Obj57fde0* g_singleton57fde0;

bool Function57fde0();  // compared: 0x57fde0
