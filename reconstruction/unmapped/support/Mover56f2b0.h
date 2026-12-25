// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x56ee80 (reconstruction/unmapped/support/Owner56ee80_56ee80.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Mover56f2b0, Mover56f2b0::Test56f2b0, Other56f2b0, Shape56f2b0, Callee56c160, g_value56f2b0, unk00, unk04, v04, v08, v0C, v10, v14, v20, x, y, z, id, differenceX, differenceY, differenceZ, lengthSquared, shape, a_other, a_first, a_second: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// A global word that the function copies into the first slot of its shape; global at 0x32049a4.
extern std::uint32_t g_value56f2b0;

// What the callee takes twice: four copied floats, a vector and its squared length.
struct Shape56f2b0
{
    std::uint32_t id;             // 00
    float         v04;            // 04
    float         v08;            // 08
    float         v0C;            // 0C
    float         differenceX;    // 10
    float         differenceY;    // 14
    float         differenceZ;    // 18
    float         lengthSquared;  // 1C
    float         v20;            // 20
};
static_assert(sizeof(Shape56f2b0) == 0x24, "Shape56f2b0 size");

// Callee at 0x56c160; declared only. The merged twin declares it with the arguments' types the other way round.
void Callee56c160(const Shape56f2b0* a_first, const Shape56f2b0* a_second);

// The object the mover is tested against, as a partial view.
struct Other56f2b0
{
    std::uint32_t unk00;  // 00
    Shape56f2b0   shape;  // 04
    float         x;      // 28
    float         y;      // 2C
    float         z;      // 30
};
static_assert(offsetof(Other56f2b0, x) == 0x28, "Other56f2b0::x offset");

class Mover56f2b0
{
public:
    void Test56f2b0(const Other56f2b0* a_other) const;  // compared: 0x56f2b0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    float         v08;    // 08
    float         v0C;    // 0C
    float         v10;    // 10
    float         v14;    // 14
    float         x;      // 18
    float         y;      // 1C
    float         z;      // 20
};
static_assert(offsetof(Mover56f2b0, z) == 0x20, "Mover56f2b0::z offset");
