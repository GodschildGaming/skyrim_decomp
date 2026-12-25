// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Mesh_4be7f0::IsFlat.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4be7f0 Mesh_4be7f0::IsFlat
// CI hash: 0x4be7f0 ?IsFlat@Mesh_4be7f0@@QEAA_NGGG@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_1_o2.cpp:123
// Adapted bodies: Mesh_4be7f0::IsFlat.
#include "Mesh_4be7f0.h"

// The area is measured against the longest side.
bool Mesh_4be7f0::IsFlat(std::uint16_t a_first, std::uint16_t a_second, std::uint16_t a_third)
{
    const Point_4be7f0 edge1 = vertices[a_second] - vertices[a_first];
    const Point_4be7f0 edge2 = vertices[a_third] - vertices[a_first];
    const Point_4be7f0 edge3 = vertices[a_third] - vertices[a_second];
    const float longest = Larger_4be7f0(Larger_4be7f0(edge1.SquareLength(), edge2.SquareLength()), edge3.SquareLength());
    return !(edge1.Cross(edge2).SquareLength() / longest >= g_flatRatio_18c1508);
}
