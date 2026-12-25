// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_6_f2.cpp:55
// TESRegionPoint2595a0: CRASHLOGGER_PDB(59818@2026.10.24); declared in skyrim_shared/forms/TESRegionPoint2595a0.h
// SegmentsIntersect, a_start, a_end, a_otherStart, a_otherEnd: GUESS(low) STANDIN
#pragma once
#include "TESRegionPoint2595a0.h"

// True when two line segments in the plane cross; null points never do.
bool SegmentsIntersect(const TESRegionPoint2595a0* a_start, const TESRegionPoint2595a0* a_end,
                       const TESRegionPoint2595a0* a_otherStart, const TESRegionPoint2595a0* a_otherEnd);
