// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb6d160 (unmapped/support/Objb6d160); the class and the offsets differ.
// SPDX-License-Identifier: CC0-1.0
// Obj160b430, Obj160b430::Function160b430, unk00, left, top, right, bottom, a_width: GUESS(low) STANDIN; the owner is unknown; guess: four edges of a rectangle, the neighbour 0x160b450 returns the value at 18 minus the value at 10
#pragma once

#include <cstddef>
#include <cstdint>

class Obj160b430
{
public:
    void Function160b430(float a_width);  // compared: 0x160b430

    std::uint8_t unk00[0xC];  // 00
    float left;  // 0C
    float top;  // 10
    float right;  // 14
    float bottom;  // 18
};
static_assert(offsetof(Obj160b430, right) == 0x14, "Obj160b430::right offset");
