// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_6_f2.cpp:209
// Adapted bodies: none.
// ClosestPointsOnNavLines: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_firstStart, a_firstEnd, a_secondStart, a_secondEnd, a_firstPoint, a_secondPoint: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nimain/NiPoint3_f23b90.h"

void ClosestPointsOnNavLines(const NiPoint3& a_firstStart, const NiPoint3& a_firstEnd, const NiPoint3& a_secondStart, const NiPoint3& a_secondEnd, NiPoint3& a_firstPoint,
                             NiPoint3& a_secondPoint);
