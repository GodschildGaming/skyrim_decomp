// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_0_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:10
// Adapted bodies: none.
// BSNavmeshMath: declared in skyrim_shared/pathfinding/BSNavmeshMath_11f89b0.h
// FindClosestXYPointFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_unitZ20ced68, a_point, a_last, a_next, a_closest, a_distance, a_percent: GUESS(low) STANDIN
#pragma once

#include "skyrim_shared/pathfinding/BSNavmeshMath_11f89b0.h"

extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68, the upward unit vector

bool FindClosestXYPointFunctor(const NiPoint3& a_point, const NiPoint3& a_last, const NiPoint3& a_next, NiPoint3& a_closest, float& a_distance, float& a_percent);
