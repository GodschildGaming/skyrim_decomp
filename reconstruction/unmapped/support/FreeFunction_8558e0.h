// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8558e0, Vec3_8558e0, Obj8558e0, a_self, a_src, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_8558e0
{
    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
    std::uint32_t z;  // 08
};
static_assert(sizeof(Vec3_8558e0) == 0x0C, "Vec3_8558e0 size");

struct Obj8558e0
{
    Vec3_8558e0 vec00;         // 00
    std::uint8_t unk0C[0x04];  // 0C
    std::uint64_t data10;      // 10
    float value18;             // 18
};
static_assert(offsetof(Obj8558e0, data10) == 0x10, "data10 offset");
static_assert(offsetof(Obj8558e0, value18) == 0x18, "value18 offset");

Obj8558e0* Function8558e0(Obj8558e0* a_self, const Obj8558e0* a_src, float a_value);  // compared: 0x8558e0
