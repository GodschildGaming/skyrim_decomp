// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc9660, Obj_dc9660, gLimit_1a37690, gScale_1b5be8c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_dc9660
{
    std::uint8_t unk00[0x3E];
    std::uint16_t value3E;
    std::uint8_t unk40[0x02];
    std::uint16_t flags42;
};
static_assert(offsetof(Obj_dc9660, value3E) == 0x3E, "Obj_dc9660::value3E offset");
static_assert(offsetof(Obj_dc9660, flags42) == 0x42, "Obj_dc9660::flags42 offset");

extern const double gLimit_1a37690;
extern const float gScale_1b5be8c;

void Functiondc9660(Obj_dc9660* a_obj, float a_value);  // compared: 0xdc9660
