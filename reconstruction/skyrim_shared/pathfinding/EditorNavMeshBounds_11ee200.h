// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_2_f5.cpp:8
// CopyTriangles, TriangleArea, TriangleNormalAndArea, TriangleContains: GUESS(low)
// NiPoint3: declared in BSPathingNode.h
// PathingScrapArray: declared in PathingScrapArray.h
// EditorNavMeshBounds, EditorNavMeshBoundsVertex, EditorNavMeshBoundsTriangle: declared in EditorNavMeshBounds_11ed1d0.h
#pragma once

#include "EditorNavMeshBounds_11ed1d0.h"

// Copies the triangles of a corner to another list.
bool CopyTriangles(const PathingScrapArray<EditorNavMeshBoundsTriangle*>& a_from, PathingScrapArray<EditorNavMeshBoundsTriangle*>& a_to);  // callee at 0x11ef470

// The area of a triangle as seen from above.
float TriangleArea(const NiPoint3& a_vert0, const NiPoint3& a_vert1, const NiPoint3& a_vert2);  // callee at 0x11fc180

void TriangleNormalAndArea(const NiPoint3& a_vert0, const NiPoint3& a_vert1, const NiPoint3& a_vert2, NiPoint3* a_normal, float* a_area);  // callee at 0x11fc1d0

// Checks whether a location lies in a triangle, and hands out its height above it.
bool TriangleContains(const NiPoint3& a_vert0, const NiPoint3& a_vert1, const NiPoint3& a_vert2, const NiPoint3& a_location, float& a_height, float a_maxAbove, float a_maxBelow);  // callee at 0x11fa5f0
