// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15d5a50: STANDIN GUESS(low); an object with a size and the rectangle it covers; the class is not identified
// Rect15d5a50: STANDIN GUESS(low); a rectangle kept as four edges
// Function15d5a50, a_left, a_top, a_right, a_bottom: GUESS(low); placeholder names
// Set, unk00, width, height, bounds, left, top, right, bottom: GUESS(low); named for how the function uses them
#pragma once

#include <cstddef>
#include <cstdint>

struct Rect15d5a50
{
    // Stores the four edges.
    void Set(float a_left, float a_top, float a_right, float a_bottom)
    {
        left = a_left;
        top = a_top;
        right = a_right;
        bottom = a_bottom;
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

class Obj15d5a50
{
public:
    // Moves the rectangle to a new corner and keeps its size.
    void Function15d5a50(float a_left, float a_top);

    std::uint64_t unk00;  // 00
    float width;          // 08
    float height;         // 0C
    Rect15d5a50 bounds;   // 10
};
static_assert(offsetof(Obj15d5a50, width) == 0x08, "width offset");
static_assert(offsetof(Obj15d5a50, height) == 0x0C, "height offset");
static_assert(offsetof(Obj15d5a50, bounds) == 0x10, "bounds offset");
static_assert(sizeof(Obj15d5a50) == 0x20, "Obj15d5a50 size up to the last edge");
