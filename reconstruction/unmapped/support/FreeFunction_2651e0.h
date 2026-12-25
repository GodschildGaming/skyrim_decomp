// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2651e0, Obj2651e0, g_def2651e0, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj2651e0
{
    std::uint64_t f00;         // 00
    float f08;                 // 08
    float f0C;                 // 0C
    std::uint64_t f10;         // 10
    std::uint64_t f18;         // 18
    std::uint64_t f20;         // 20
    std::uint32_t f28;         // 28
    std::uint8_t unk2C[0x04];  // 2C
    std::uint64_t f30;         // 30
    std::uint64_t f38;         // 38
    std::uint32_t f40;         // 40
    float f44;                 // 44
    std::uint32_t f48;         // 48
    std::uint8_t unk4C[0x04];  // 4C
    std::uint64_t f50;         // 50
    std::uint64_t f58;         // 58
    std::uint64_t f60;         // 60
    std::uint32_t f68;         // 68
    float f6C;                 // 6C
    std::uint32_t f70;         // 70
    float f74;                 // 74
    std::uint64_t f78;         // 78
    std::uint64_t f80;         // 80
};
static_assert(offsetof(Obj2651e0, f08) == 0x08, "f08 offset");
static_assert(offsetof(Obj2651e0, f44) == 0x44, "f44 offset");
static_assert(offsetof(Obj2651e0, f6C) == 0x6C, "f6C offset");
static_assert(offsetof(Obj2651e0, f74) == 0x74, "f74 offset");
static_assert(offsetof(Obj2651e0, f80) == 0x80, "f80 offset");

extern const float g_def2651e0;

Obj2651e0* Function2651e0(Obj2651e0* a_self);  // compared: 0x2651e0
