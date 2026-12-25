// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_3_f2.cpp:51
// Adapted bodies: the point access follows the cited sibling.
// IsLeftOfClosestEdge12471c0, NavmeshPolygon12471c0, a_polygon, a_location: GUESS(low) STANDIN
// PolygonPoints12471c0, a_index, Items, capacity, heap, local, unk00, points, count: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/pathfinding/BSNavmeshMath_11f89b0.h"

// Corner points with room for ten before the heap is used.
struct PolygonPoints12471c0
{
    // The corners are stored in place while the capacity word has its top bit set.
    NiPoint3* Items()
    {
        if (capacity < 0)
        {
            return local;
        }
        return heap;
    }
    NiPoint3& operator[](unsigned int a_index) { return Items()[a_index]; }

    int capacity;  // 00
    union
    {
        NiPoint3* heap;
        NiPoint3  local[10];
    };  // 08
};

struct NavmeshPolygon12471c0
{
    unsigned char        unk00[0x18];  // 00
    PolygonPoints12471c0 points;       // 18
    unsigned int         count;        // 98
};

bool IsLeftOfClosestEdge12471c0(NavmeshPolygon12471c0* a_polygon, const NiPoint3& a_location);
