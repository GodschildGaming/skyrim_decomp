// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona1f0f0, Vtablea1f0f0, Obja1f0f0, g_taga1f0f0, a_obj, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obja1f0f0;

struct Vtablea1f0f0
{
    void* slots[2];                                                                   // 00
    void (*fn10)(Obja1f0f0* a_self, const char* a_tag, std::uint32_t a_val, std::uint32_t a_mode);  // 10
};
static_assert(offsetof(Vtablea1f0f0, fn10) == 0x10, "fn10 offset");

struct Obja1f0f0
{
    const Vtablea1f0f0* vtable00;  // 00
};

extern const char g_taga1f0f0[];

void Functiona1f0f0(Obja1f0f0* a_obj, std::uint32_t a_value);  // compared: 0xa1f0f0
