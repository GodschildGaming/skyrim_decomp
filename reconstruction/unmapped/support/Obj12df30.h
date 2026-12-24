// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xb6d160 (unmapped/support/Objb6d160); the class and the offsets differ.
// SPDX-License-Identifier: CC0-1.0
// Obj12df30, Obj12df30::Function12df30, left, top, right, bottom, a_height: GUESS(low) STANDIN; the owner is unknown; guess: four edges of a rectangle, the vertical counterpart of 0x119dd0, which has the same form
#pragma once

#include <cstddef>

class Obj12df30
{
public:
    void Function12df30(float a_height);  // compared: 0x12df30

    float left;  // 00
    float top;  // 04
    float right;  // 08
    float bottom;  // 0C
};
static_assert(offsetof(Obj12df30, bottom) == 0xC, "Obj12df30::bottom offset");
