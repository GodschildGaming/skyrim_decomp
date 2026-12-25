// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_f_o2.cpp:732
// 0x11e0870 BSNavmesh11e0870::FixupNumericIDs
// CI hash: 0x11e0870 ?FixupNumericIDs@BSNavmesh11e0870@@QEAAXPEAVNumericIDFixup11e0870@@@Z
// Adapted bodies: FixupNumericIDs follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSNavmesh11e0870.h"

// Corrects the saved numbers that the mesh's cell, its edges and its doors refer to.
void BSNavmesh11e0870::FixupNumericIDs(NumericIDFixup11e0870* a_fixup)
{
    parentCell->FixupNumericID(a_fixup);

    EdgeExtraInfo11e0870*& edges = extraEdgeInfo.data;
    std::uint32_t          edgeCount = extraEdgeInfo.size;
    for (std::uint32_t i = 0; i < edgeCount; ++i)
    {
        edges[i].FixupNumericID(a_fixup);
    }

    DoorPortal11e0870*& doors = doorPortals.data;
    std::uint32_t       doorCount = doorPortals.size;
    for (std::uint32_t i = 0; i < doorCount; ++i)
    {
        doors[i].FixupNumericID(a_fixup);
    }
}
