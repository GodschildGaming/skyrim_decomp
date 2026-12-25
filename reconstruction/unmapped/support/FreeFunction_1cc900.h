// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1cc900, Target1cc900, Obj1cc900, a_obj, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1cc900
{
    void (**vtable00)();  // 00
};

struct Obj1cc900
{
    std::uint8_t unk00[0x2D8];  // 00
    void* handler2D8;           // 2D8
};
static_assert(offsetof(Obj1cc900, handler2D8) == 0x2D8, "handler2D8 offset");

bool Function1cc900(const Obj1cc900* a_obj, Target1cc900* a_target);  // compared: 0x1cc900
