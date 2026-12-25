// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin 0xff6730 (reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff6730.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf1e0c0 BSSegmentedTriShape_f1e0c0::ClearSegment
// CI hash: 0xf1e0c0 ?ClearSegment@BSSegmentedTriShape_f1e0c0@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0xff6730 (reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff6730.cpp).
#include "BSSegmentedTriShape_f1e0c0.h"

// Clears the segment's counts and start, and marks the table as changed.
void BSSegmentedTriShape_f1e0c0::ClearSegment(std::uint32_t a_segment)
{
    segments[a_segment].unkFlags = 0;
    segments[a_segment].unkTriCount = 0;
    segments[a_segment].numTris = 0;
    segments[a_segment].index = 0;
    segmentsChanged = true;
}
