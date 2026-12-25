// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function866e70, Helper685900, Helper2EEBA0, Obj866e70, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj866e70
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t type1A;       // 1A
};
static_assert(offsetof(Obj866e70, type1A) == 0x1A, "type1A offset");

float Helper685900(const Obj866e70* a_obj);
float Helper2EEBA0(const Obj866e70* a_obj);
float Function866e70(const Obj866e70* a_obj);  // compared: 0x866e70
