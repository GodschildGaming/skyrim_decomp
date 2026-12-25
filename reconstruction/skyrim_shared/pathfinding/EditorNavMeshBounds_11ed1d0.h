// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_2_f5.cpp:8
// EditorNavMeshBounds, EditorNavMeshBoundsVertex, EditorNavMeshBoundsTriangle, ComputeVertCollapseBoundsAreaDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN
// EditorNavMeshBounds::EditorNavMeshBounds, vertices, triangles, position: GUESS(low)
// NiPoint3: declared in BSPathingNode.h
// PathingScrapArray: declared in PathingScrapArray.h
// unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingNode.h"
#include "PathingScrapArray.h"

struct EditorNavMeshBoundsVertex;

// A triangle of the bounds while they are being simplified.
struct EditorNavMeshBoundsTriangle
{
    EditorNavMeshBoundsVertex* vertices[3];  // 00
};

// A corner of the bounds, with the triangles that share it.
struct EditorNavMeshBoundsVertex
{
    NiPoint3 position;                                          // 00
    std::uint32_t unk0C;                                        // 0C
    PathingScrapArray<EditorNavMeshBoundsTriangle*> triangles;  // 10
};
static_assert(offsetof(EditorNavMeshBoundsVertex, triangles) == 0x10, "triangles offset");

// The simplified outline of a navigation mesh, as the editor builds it.
class EditorNavMeshBounds
{
public:
    EditorNavMeshBounds();

private:
    float ComputeVertCollapseBoundsAreaDelta(const EditorNavMeshBoundsVertex* a_vertToCollapse, const EditorNavMeshBoundsVertex* a_vertToCollapseTo) const;

    PathingScrapArray<EditorNavMeshBoundsVertex*> vertices;     // 00
    PathingScrapArray<EditorNavMeshBoundsTriangle*> triangles;  // 20
};
static_assert(sizeof(EditorNavMeshBounds) == 0x40, "EditorNavMeshBounds size");
