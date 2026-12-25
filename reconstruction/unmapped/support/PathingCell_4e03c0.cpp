// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PathingCell_4e03c0::GetSpace.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4e03c0 PathingCell_4e03c0::GetSpace
// CI hash: 0x4e03c0 ?GetSpace@PathingCell_4e03c0@@QEBAXAEAVSpacePointer_4e03c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_6_f4.cpp:7
// Adapted bodies: PathingCell_4e03c0::GetSpace.
// CrashLogger lists 0x4e03c0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "PathingCell_4e03c0.h"

// An outdoor cell belongs to its world space, any other cell is a space of its own.
void PathingCell_4e03c0::GetSpace(SpacePointer_4e03c0& a_space) const
{
    SpacePointer_4e03c0 made;
    if (worldSpaceID) {
        g_pathing31df208->MakePathingSpace(worldSpaceID, made);
    } else {
        g_pathing31df208->MakePathingSpace(cellID, made);
    }
    a_space = made;
}
