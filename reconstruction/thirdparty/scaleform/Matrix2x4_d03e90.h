// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420d0000_9_o2.cpp:197
// Scaleform, Render, Point, Matrix2x4, Transform, M, x, y: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_point, a_result: GUESS(low) STANDIN; parameter names
// Adapted bodies: Transform follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420d0000_9_o2.cpp:197 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420a9860.cpp:415 resembles Transform (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; comments there attribute that text to an SDK).
#pragma once

namespace Scaleform
{
namespace Render
{
template <typename T>
class Point
{
public:
    T x;  // 00
    T y;  // 04
};

// Two rows that scale, turn and move a point; the third column holds the move.
template <typename T>
class Matrix2x4
{
public:
    // Maps a point through the matrix.
    void Transform(Point<T>* a_result, const Point<T>& a_point) const
    {
        a_result->x = M[0][0] * a_point.x + M[0][1] * a_point.y + M[0][2];
        a_result->y = M[1][0] * a_point.x + M[1][1] * a_point.y + M[1][2];
    }

    T M[2][3];  // 00
};
static_assert(sizeof(Matrix2x4<float>) == 0x18, "matrix size");
}
}
