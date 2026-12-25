// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117d1c0, Sink117d1c0, Obj117d1c0, a_obj, a_arg, a_amount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sink117d1c0
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Apply28(void* a_arg, std::uint64_t a_amount, std::uint64_t a_stride);
};

struct Obj117d1c0
{
    std::uint8_t unk000[0x140];  // 000
    Sink117d1c0* sink140;        // 140
    std::uint8_t unk148[0x08];   // 148
    std::uint64_t align150;      // 150
    std::uint64_t stride158;     // 158
    std::uint64_t remaining160;  // 160
};
static_assert(offsetof(Obj117d1c0, sink140) == 0x140, "sink140 offset");
static_assert(offsetof(Obj117d1c0, align150) == 0x150, "align150 offset");
static_assert(offsetof(Obj117d1c0, stride158) == 0x158, "stride158 offset");
static_assert(offsetof(Obj117d1c0, remaining160) == 0x160, "remaining160 offset");

void Function117d1c0(Obj117d1c0* a_obj, void* a_arg, std::uint64_t a_amount);  // compared: 0x117d1c0
