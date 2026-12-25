// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1343320, Obj1343320: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1343320
{
    std::uint32_t f00;      // 0x00
    std::uint32_t unk04;    // 0x04
    std::uint64_t f08;      // 0x08
    std::uint64_t f10;      // 0x10
    std::uint64_t f18;      // 0x18
    std::uint64_t f20;      // 0x20
    std::uint64_t f28;      // 0x28
    std::uint64_t f30;      // 0x30
    std::uint64_t f38;      // 0x38
    std::uint64_t f40;      // 0x40
};
static_assert(offsetof(Obj1343320, f40) == 0x40, "f40 offset");

Obj1343320* Function1343320(Obj1343320* a_obj);  // compared: 0x1343320
