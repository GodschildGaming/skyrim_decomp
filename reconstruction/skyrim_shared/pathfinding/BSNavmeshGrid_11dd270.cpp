// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_c_f2.cpp:8
// 0x11dd270 BSNavmeshGrid::GetTriangleData
// CI hash: 0x11dd270 ?GetTriangleData@BSNavmeshGrid@@QEBAXAEBVNiPoint3@@AEAPEBV?$BSTArray@G@@@Z
// Adapted bodies: BSNavmeshGrid::GetTriangleData follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSNavmeshGrid_11dd270.h"

// Gives the triangles near a location, or none outside the grid.
void BSNavmeshGrid::GetTriangleData(const NiPoint3& a_location, const BSTArray<unsigned short>*& a_triangles) const
{
    if (a_location.x < GridBoundsMin.x || a_location.x > GridBoundsMax.x || a_location.y < GridBoundsMin.y || a_location.y > GridBoundsMax.y)
    {
        a_triangles = nullptr;
        return;
    }

    unsigned int column = static_cast<unsigned int>(floorf((a_location.x - GridBoundsMin.x) / fColumnSectionLen));
    unsigned int row = static_cast<unsigned int>(floorf((a_location.y - GridBoundsMin.y) / fRowSectionLen));
    if (column >= iGridSize)
    {
        column = iGridSize - 1;
    }
    if (row >= iGridSize)
    {
        row = iGridSize - 1;
    }
    a_triangles = &GridData[row * iGridSize + column];
}
