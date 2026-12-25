// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TrianglePoint_11fcda0::Random.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11fcda0 TrianglePoint_11fcda0::Random
// CI hash: 0x11fcda0 ?Random@TrianglePoint_11fcda0@@SAXAEBUVector_11fcda0@@00AEAU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_9_o2.cpp:7
// Adapted bodies: TrianglePoint_11fcda0::Random.
#include "TrianglePoint_11fcda0.h"

// Weights that fall outside the triangle are mirrored back into it.
void TrianglePoint_11fcda0::Random(const Vector_11fcda0& a_first, const Vector_11fcda0& a_second, const Vector_11fcda0& a_third, Vector_11fcda0& a_result)
{
    const Vector_11fcda0 firstEdge = a_second - a_first;
    const Vector_11fcda0 secondEdge = a_third - a_first;
    float firstWeight = RandomFraction_11fd340();
    float secondWeight = RandomFraction_11fd340();
    if (secondWeight + firstWeight >= 1.0f) {
        firstWeight = 1.0f - firstWeight;
        secondWeight = 1.0f - secondWeight;
    }
    a_result = a_first;
    a_result += firstEdge * firstWeight + secondEdge * secondWeight;
}
