// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf15690, Vtablef15690, Targetf15690, Objf15690, a_obj, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Targetf15690;

struct Vtablef15690
{
    void* slots[0x3C];                                            // 000
    void (*fn1E0)(Targetf15690* a_self, std::uint32_t a_value);   // 1E0
};
static_assert(offsetof(Vtablef15690, fn1E0) == 0x1E0, "fn1E0 offset");

struct Targetf15690
{
    const Vtablef15690* vtable00;  // 00
};

struct Objf15690
{
    std::uint8_t unk00[0x90];  // 00
    Targetf15690* target90;    // 90
};
static_assert(offsetof(Objf15690, target90) == 0x90, "target90 offset");

void Functionf15690(const Objf15690* a_obj, std::uint16_t a_value);  // compared: 0xf15690
