// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2f1f0, Vtabled2f1f0, Innerd2f1f0, Subd2f1f0, Objd2f1f0, a_obj, a_arg, a_unused, a_flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerd2f1f0;

struct Vtabled2f1f0
{
    void* slots[7];                                                               // 00
    void (*fn38)(Innerd2f1f0* a_self, void* a_arg10, void* a_arg, std::uint8_t);  // 38
};
static_assert(offsetof(Vtabled2f1f0, fn38) == 0x38, "fn38 offset");

struct Innerd2f1f0
{
    const Vtabled2f1f0* vtable00;  // 00
};

struct Subd2f1f0
{
    std::uint8_t unk00[0x20];  // 00
    Innerd2f1f0 inner20;       // 20
};
static_assert(offsetof(Subd2f1f0, inner20) == 0x20, "inner20 offset");

struct Objd2f1f0
{
    std::uint8_t unk00[0x8];  // 00
    Subd2f1f0* sub08;         // 08
    void* arg10;              // 10
};
static_assert(offsetof(Objd2f1f0, sub08) == 0x8, "sub08 offset");
static_assert(offsetof(Objd2f1f0, arg10) == 0x10, "arg10 offset");

void Functiond2f1f0(Objd2f1f0* a_obj, void* a_arg, void* a_unused, std::uint8_t a_flags);  // compared: 0xd2f1f0
