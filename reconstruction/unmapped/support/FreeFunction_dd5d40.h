// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd5d40, Vtabledd5d40, Targetdd5d40, Subdd5d40, Objdd5d40, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Targetdd5d40;

struct Vtabledd5d40
{
    void* slots[0x68];                   // 000
    void (*fn340)(Targetdd5d40* a_self); // 340
};
static_assert(offsetof(Vtabledd5d40, fn340) == 0x340, "fn340 offset");

struct Targetdd5d40
{
    const Vtabledd5d40* vtable00;  // 00
};

struct Subdd5d40
{
    std::uint8_t unk00[0x8];  // 00
    Targetdd5d40* target08;   // 08
};
static_assert(offsetof(Subdd5d40, target08) == 0x8, "target08 offset");

struct Objdd5d40
{
    std::uint8_t unk00[0x18];  // 00
    Subdd5d40* sub18;          // 18
};
static_assert(offsetof(Objdd5d40, sub18) == 0x18, "sub18 offset");

void Functiondd5d40(const Objdd5d40* a_obj);  // compared: 0xdd5d40
