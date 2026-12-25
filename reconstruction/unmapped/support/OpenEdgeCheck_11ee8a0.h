// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// OpenEdgeCheck_11ee8a0::HasOpenEdge, OpenEdgeCheck_11ee8a0, Corner_11ee8a0, Face_11ee8a0, FaceList_11ee8a0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk10, data, size, faces, uses, corners, a_corner, i, j: GUESS(low); counts how often each neighbour of a corner is used by its faces and looks for one used once
#pragma once

#include <cstdint>

struct Face_11ee8a0;

// The faces that share a corner.
struct FaceList_11ee8a0
{
    std::uint64_t  unk00;  // 00
    Face_11ee8a0** data;   // 08
    std::uint64_t  unk10;  // 10
    std::uint32_t  size;   // 18
};

// A corner of the mesh.
struct Corner_11ee8a0
{
    std::uint64_t    unk00[2];  // 00
    FaceList_11ee8a0 faces;     // 10
    std::uint32_t    unk30;     // 30
    std::uint32_t    uses;      // 34
};

// A triangle.
struct Face_11ee8a0
{
    Corner_11ee8a0* corners[3];  // 00
    std::uint32_t   unk18;       // 18
};

// No data members: partial view of OpenEdgeCheck_11ee8a0.
struct OpenEdgeCheck_11ee8a0
{
    static bool HasOpenEdge(void* a_bounds, const Corner_11ee8a0* a_corner);
};
