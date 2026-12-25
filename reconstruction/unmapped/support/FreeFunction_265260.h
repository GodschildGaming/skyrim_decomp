// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function265260, Obj265260, g_defaultScale265260, flags00, f08, f0C, q10, q18, q20, d28, q30, q38, d40, f44, d48, q50, q58, q60, d68, f6C, d70, f74, q78, q80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_defaultScale265260;

struct Obj265260
{
    std::uint64_t flags00;
    float f08;
    float f0C;
    std::uint64_t q10;
    std::uint64_t q18;
    std::uint64_t q20;
    std::uint32_t d28;
    std::uint8_t unk2C[0x04];
    std::uint64_t q30;
    std::uint64_t q38;
    std::uint32_t d40;
    float f44;
    std::uint32_t d48;
    std::uint8_t unk4C[0x04];
    std::uint64_t q50;
    std::uint64_t q58;
    std::uint64_t q60;
    std::uint32_t d68;
    float f6C;
    std::uint32_t d70;
    float f74;
    std::uint64_t q78;
    std::uint64_t q80;
};
static_assert(offsetof(Obj265260, flags00) == 0x00, "Obj265260::flags00 offset");
static_assert(offsetof(Obj265260, f08) == 0x08, "Obj265260::f08 offset");
static_assert(offsetof(Obj265260, f0C) == 0x0C, "Obj265260::f0C offset");
static_assert(offsetof(Obj265260, q10) == 0x10, "Obj265260::q10 offset");
static_assert(offsetof(Obj265260, q20) == 0x20, "Obj265260::q20 offset");
static_assert(offsetof(Obj265260, d28) == 0x28, "Obj265260::d28 offset");
static_assert(offsetof(Obj265260, q30) == 0x30, "Obj265260::q30 offset");
static_assert(offsetof(Obj265260, d40) == 0x40, "Obj265260::d40 offset");
static_assert(offsetof(Obj265260, f44) == 0x44, "Obj265260::f44 offset");
static_assert(offsetof(Obj265260, d48) == 0x48, "Obj265260::d48 offset");
static_assert(offsetof(Obj265260, q50) == 0x50, "Obj265260::q50 offset");
static_assert(offsetof(Obj265260, d68) == 0x68, "Obj265260::d68 offset");
static_assert(offsetof(Obj265260, f6C) == 0x6C, "Obj265260::f6C offset");
static_assert(offsetof(Obj265260, d70) == 0x70, "Obj265260::d70 offset");
static_assert(offsetof(Obj265260, f74) == 0x74, "Obj265260::f74 offset");
static_assert(offsetof(Obj265260, q78) == 0x78, "Obj265260::q78 offset");
static_assert(offsetof(Obj265260, q80) == 0x80, "Obj265260::q80 offset");

void Function265260(Obj265260* a_obj);
