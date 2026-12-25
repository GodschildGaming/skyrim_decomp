// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c4e30, Obj7c4e30, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj7c4e30
{
    std::uint8_t unk00[0x20];  // 00
    std::uint32_t val20;       // 20
    std::uint32_t unk24;       // 24
    std::uint32_t val28;       // 28
    std::uint32_t flags2C;     // 2C
};
static_assert(offsetof(Obj7c4e30, val20) == 0x20, "val20 offset");
static_assert(offsetof(Obj7c4e30, val28) == 0x28, "val28 offset");
static_assert(offsetof(Obj7c4e30, flags2C) == 0x2C, "flags2C offset");

bool Function7c4e30(const Obj7c4e30* a_obj);  // compared: 0x7c4e30
