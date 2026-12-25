// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function449b00, Obj449b00, g_default449b00, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj449b00
{
    float f00;         // 00
    float f04;         // 04
    std::uint64_t f08; // 08
    std::uint64_t f10; // 10
    float f18;         // 18
    std::uint32_t f1C; // 1C
    std::uint64_t f20; // 20
    std::uint64_t f28; // 28
    float f30;         // 30
};
static_assert(offsetof(Obj449b00, f18) == 0x18, "f18 offset");
static_assert(offsetof(Obj449b00, f30) == 0x30, "f30 offset");

extern const float g_default449b00;

Obj449b00* Function449b00(Obj449b00* a_self);  // compared: 0x449b00
