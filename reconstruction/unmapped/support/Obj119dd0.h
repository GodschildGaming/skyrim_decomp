// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb6d160 (unmapped/support/Objb6d160); the class and the offsets differ.
// SPDX-License-Identifier: CC0-1.0
// Obj119dd0, Obj119dd0::Function119dd0, left, top, right, bottom, a_width: GUESS(low) STANDIN; the owner is unknown; guess: four edges of a rectangle, the neighbour 0x119da0 moves all four edges
#pragma once

#include <cstddef>

class Obj119dd0
{
public:
    void Function119dd0(float a_width);  // compared: 0x119dd0

    float left;  // 00
    float top;  // 04
    float right;  // 08
    float bottom;  // 0C
};
static_assert(offsetof(Obj119dd0, right) == 0x8, "Obj119dd0::right offset");
