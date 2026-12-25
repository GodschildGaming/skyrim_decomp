// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_a_f2.cpp:6
// NiBackToFrontAccumulator, SortObjectsByDepth: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// itemsList, numItems, maxItems, items, depths, currItem: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAccumulator: CRASHLOGGER_PDB(59818@2026.10.24); declared in NiAccumulator_f1eda0.h
// GeometryListf1e990, head, tail, count: GUESS(low) STANDIN
// a_left, a_right: GUESS(low) STANDIN
#pragma once

#include <cstddef>

#include "NiAccumulator_f1eda0.h"

class BSGeometry;

// The linked list of the objects that wait for the sort; only its place matters here.
struct GeometryListf1e990
{
    void*        head;   // 00
    void*        tail;   // 08
    unsigned int count;  // 10
};

// Draws see-through objects from the farthest to the nearest.
class NiBackToFrontAccumulator : public NiAccumulator
{
public:
    // Sorts the items between the two indices by depth.
    void SortObjectsByDepth(int a_left, int a_right);

    GeometryListf1e990 itemsList;  // 18
    int                numItems;   // 30
    int                maxItems;   // 34
    BSGeometry**       items;      // 38
    float*             depths;     // 40, one for each item
    int                currItem;   // 48
};
static_assert(offsetof(NiBackToFrontAccumulator, items) == 0x38, "NiBackToFrontAccumulator::items offset");
static_assert(offsetof(NiBackToFrontAccumulator, depths) == 0x40, "NiBackToFrontAccumulator::depths offset");
