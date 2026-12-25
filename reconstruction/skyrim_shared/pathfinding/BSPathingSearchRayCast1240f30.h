// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation; CrashLogger names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_6_f2.cpp:7
// Adapted bodies: Smaller, Larger and EdgeAt follow the cited sibling.
// BSNavmeshEdgeLocation, mesh, triangle, edge, point, ComputeBounds, startLocation, goalLocation, boundsMin, boundsMax, Smaller, Larger: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSearchRayCast1240f30, unk68, unk70, unk8C: GUESS(low) STANDIN; a partial view of BSPathingSearchRayCast
// BSTArray, BSPathingLocation, NiPoint3: declared in BSPathingLocation_11b81e0.h
// EdgeAt, unk0A, unk14, unk24, a_a, a_b, a_edges, a_index: GUESS(low) STANDIN
// Adapted bodies: Smaller, Larger are treated as adapted; the sibling sources cited in this header have bodies of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023
#pragma once

#include <cfloat>

#include "skyrim_shared/pathfinding/BSPathingLocation_11b81e0.h"

// A point on an edge of a navigation mesh's triangle.
struct BSNavmeshEdgeLocation
{
    void*          mesh;      // 00
    unsigned short triangle;  // 08
    unsigned short unk0A;     // 0A
    unsigned int   unk0C;     // 0C
    unsigned int   edge;      // 10
    unsigned int   unk14;     // 14
    NiPoint3       point;     // 18
    unsigned int   unk24;     // 24
};
static_assert(sizeof(BSNavmeshEdgeLocation) == 0x28, "BSNavmeshEdgeLocation size");

template <class T>
inline T Smaller(T a_a, T a_b)
{
    return a_a < a_b ? a_a : a_b;
}

template <class T>
inline T Larger(T a_a, T a_b)
{
    return a_a > a_b ? a_a : a_b;
}

inline const BSNavmeshEdgeLocation& EdgeAt(const BSTArray<BSNavmeshEdgeLocation>& a_edges, unsigned int a_index)
{
    return static_cast<const BSNavmeshEdgeLocation*>(a_edges.data)[a_index];
}

// Follows a straight line over the triangles of a navigation mesh.
class BSPathingSearchRayCast1240f30
{
public:
    virtual ~BSPathingSearchRayCast1240f30();  // 00

    void ComputeBounds(const BSTArray<BSNavmeshEdgeLocation>& a_edges);

    BSPathingLocation startLocation;  // 08
    BSPathingLocation goalLocation;   // 38
    void*             unk68;          // 68
    unsigned int      unk70;          // 70
    NiPoint3          boundsMin;      // 74
    NiPoint3          boundsMax;      // 80
    unsigned char     unk8C[0x3C];    // 8C
};
static_assert(sizeof(BSPathingSearchRayCast1240f30) == 0xC8, "BSPathingSearchRayCast size");
