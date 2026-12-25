// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1f9f20, Obj1f9f20, g_tag1f9f20, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1f9f20
{
    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t f0C;         // 0C
    std::uint32_t f10;         // 10
    std::uint32_t f14;         // 14
    const char* tag18;         // 18
    std::uint8_t unk20[0x08];  // 20
    std::uint64_t f28;         // 28
    std::uint64_t f30;         // 30
    std::uint64_t f38;         // 38
    std::uint32_t f40;         // 40
};
static_assert(offsetof(Obj1f9f20, f14) == 0x14, "f14 offset");
static_assert(offsetof(Obj1f9f20, tag18) == 0x18, "tag18 offset");
static_assert(offsetof(Obj1f9f20, f28) == 0x28, "f28 offset");
static_assert(offsetof(Obj1f9f20, f40) == 0x40, "f40 offset");

extern const char g_tag1f9f20[];

Obj1f9f20* Function1f9f20(Obj1f9f20* a_self);  // compared: 0x1f9f20
