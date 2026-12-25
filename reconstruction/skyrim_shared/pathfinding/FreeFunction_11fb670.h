// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_f2.cpp:119
// Adapted bodies: none.
// IntersectNavSegmentWithLine2D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SignedArea2D: declared in FreeFunction_11fb4b0.h
// a_start, a_end, a_lineStart, a_lineEnd, a_result: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/pathfinding/FreeFunction_11fb4b0.h"

void IntersectNavSegmentWithLine2D(const NiPoint3& a_start, const NiPoint3& a_end, const NiPoint3& a_lineStart, const NiPoint3& a_lineEnd, NiPoint3& a_result);
