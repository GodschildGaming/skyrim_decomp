// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_c_f2.cpp:8
// Adapted bodies: none.
// BSNavmeshGrid, GetTriangleData, iGridSize, fColumnSectionLen, fRowSectionLen, GridBoundsMin, GridBoundsMax, GridData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk24, a_location, a_triangles: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/pathfinding/BSPathingLocation_11b81e0.h"

// Sorts the triangles of a navmesh into the squares of a grid.
class BSNavmeshGrid
{
public:
    void GetTriangleData(const NiPoint3& a_location, const BSTArray<unsigned short>*& a_triangles) const;

    unsigned int              iGridSize;          // 00, squares along each side
    float                     fColumnSectionLen;  // 04
    float                     fRowSectionLen;     // 08
    NiPoint3                  GridBoundsMin;      // 0C
    NiPoint3                  GridBoundsMax;      // 18
    unsigned int              unk24;              // 24
    BSTArray<unsigned short>* GridData;           // 28, one list of triangles for each square
};
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");
